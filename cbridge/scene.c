#include <jni.h>
#include <stdint.h>
#include <nova/game.h>

JNIEXPORT void JNICALL Java_nova_Scene_Scene_1AddActor(JNIEnv* env, jclass clazz, jlong ptr, jlong actor_ptr) {
	Scene_AddActor((scene_t*)(intptr_t)ptr, (actor_t*)(intptr_t)actor_ptr);
}
