#include <iostream>
#include "root.h"

using namespace std;

void PlatonicSolid::draw() {
    cout << "Drawing platonic solid" << endl;
}

void Cube::draw() {
    cout << "Drawing cube" << endl;
}

void Tetrahedron::draw() {
    cout << "Drawing tetrahedron" << endl;
}

void Octahedron::draw() {
    cout << "Drawing octahedron" << endl;
}

void pointerExample() {
    PlatonicSolid* solid;
    Cube cube;
    solid = &cube;
    solid->draw();
}

void renderSolid(PlatonicSolid* solid) {
    solid->draw();
}

void functionPointerExample() {
    Tetrahedron t;
    Cube c;
    renderSolid(&t);
    renderSolid(&c);
}

void Scene::render(PlatonicSolid& solid) {
    solid.draw();
}

void referenceMethodExample() {
    Scene scene;
    Cube c;
    Octahedron o;
    scene.render(c);
    scene.render(o);
}
