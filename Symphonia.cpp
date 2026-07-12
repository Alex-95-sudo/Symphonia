#include <iostream>
#include <vector>
#include <string>


// setting base class
class Instrument {
protected:
    std::string name;
    std::string sound;

public:
    Instrument(std::string name, std::string sound) 
        : name(name), sound(sound) {}

    virtual ~Instrument() {}

    virtual void play() const {
        std::cout << name << ": " << sound << "\n";
    }
};


// Setting up derived classes 

class Trumpet : public Instrument {
public:
    Trumpet() : Instrument("Trumpet", "doot") {}

    void play() const override {
        std::cout << name << ": ";
        for (int i = 0; i < 3; ++i) {
            std::cout << sound << (i < 2 ? " " : "");
        }
        std::cout << "\n";
    }
};

class Violin : public Instrument {
public:
    Violin() : Instrument("Violin", "vwa") {}

    void play() const override {
        std::cout << name << ": ";
        for (int i = 0; i < 5; ++i) {
            std::cout << sound << (i < 4 ? " " : "");
        }
        std::cout << "\n";
    }
};
//Piano
class Piano : public Instrument {
public:
    Piano() : Instrument("Piano", "Dee dee") {}

    void play() const override {
        // Plays its phrase once 
        std::cout << name << ": " << sound << "\n";
    }
};
//Cello
class Cello : public Instrument {
public:
    Cello() : Instrument("Cello", "wom") {}

    void play() const override {
        std::cout << name << ": ";
        for (int i = 0; i < 4; ++i) {
            std::cout << sound << (i < 3 ? " " : "");
        }
        std::cout << "\n";
    }
};
//Piccolo
class Piccolo : public Instrument {
public:
    Piccolo() : Instrument("Piccolo", "twee") {}

    void play() const override {
        std::cout << name << ": ";
        for (int i = 0; i < 6; ++i) {
            std::cout << sound << (i < 5 ? " " : "");
        }
        std::cout << "\n";
    }
};

//setting up orchestra management
class Orchestra {
private:
    std::vector<Instrument*> musicians;

public:
    ~Orchestra() {
        for (Instrument* inst : musicians) {
            delete inst;
        }
        musicians.clear();
    }

    void addInstrument(Instrument* inst) {
        if (inst != nullptr) {
            musicians.push_back(inst);
        }
    }

    void play() const {
        for (const Instrument* inst : musicians) {
            inst->play();
        }
    }
};

// main execution
int main() {
    Orchestra myOrchestra;

    // Populating the polymorphic container
    myOrchestra.addInstrument(new Trumpet());
    myOrchestra.addInstrument(new Violin());
    myOrchestra.addInstrument(new Piano());
    myOrchestra.addInstrument(new Cello());
    myOrchestra.addInstrument(new Trumpet());
    myOrchestra.addInstrument(new Piccolo());

    // Execute the performances sequentially
    myOrchestra.play();

    return 0;
}