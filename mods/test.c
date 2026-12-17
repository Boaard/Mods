#include <emscripten.h>
#include <stdint.h>

__attribute__((import_module("moteur"), import_name("instance_create")))
extern int64_t instance_create(int, int, int);
__attribute__((import_module("moteur"), import_name("instance_move")))
extern void instance_move(int64_t, float, float, float);
__attribute__((import_module("moteur"), import_name("instance_rotate")))
extern void instance_rotate(int64_t, float, float, float);
__attribute__((import_module("moteur"), import_name("instance_add_to_scene")))
extern void instance_add_to_scene(int64_t);

int64_t create_card(int front, int back, float x, float y, float z) {
	int64_t a = instance_create(0,front,back);
	instance_move(a,x,y,z);
	instance_rotate(a, 3.14159, 0, 0);
	instance_add_to_scene(a);
	return a;
}

void EMSCRIPTEN_KEEPALIVE init(int a, int b) {
	int64_t aa = create_card( 0,0,-0.5,1.2,0);
	int64_t ba = create_card(16,1, 0.0,1.2,0);
	int64_t ca = create_card(32,2, 0.5,1.2,0);
}

void EMSCRIPTEN_KEEPALIVE step() {
}

void EMSCRIPTEN_KEEPALIVE selected(int64_t id, char selected) {
	if (selected == 0) {
		instance_rotate(id, 3.14159, 0, 0);
	}
	else {
		instance_rotate(id, 0, 0, 0);
	}
}
