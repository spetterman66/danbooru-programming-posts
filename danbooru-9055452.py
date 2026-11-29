class Life:
    def __init__(self):
        self.membrane = Membrane()
        self.replication = Replication(self.membrane)

    def run(self):
        while True:
            self.membrane.metabolism.process()
            new_membrane = self.replication.run()

            if new_membrane is not None:
                new_life = Life()
                new_life.membrane = new_membrane
                new_life.replication = Replication(new_life.membrane)
                break

        return new_life
