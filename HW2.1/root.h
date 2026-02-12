#ifndef ROOT_H
#define ROOT_H

class PlatonicSolid {
public:
    virtual void draw();
    virtual ~PlatonicSolid() = default;
};

class Cube : public PlatonicSolid {
public:
    void draw() override;
};

class Tetrahedron : public PlatonicSolid {
public:
    void draw() override;
};

class Octahedron : public PlatonicSolid {
public:
    void draw() override;
};

void pointerExample();
void functionPointerExample();

class Scene {
public:
    void render(PlatonicSolid& solid);
};

void referenceMethodExample();

#endif
