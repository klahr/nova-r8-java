#include <jni.h>
#include <stdint.h>
#include <nova/game.h>

JNIEXPORT void JNICALL Java_nova_Actor_Actor_1Rotate(JNIEnv* env, jclass clazz, jlong ptr, jfloat angle) {
	Actor_Rotate((actor_t*)(intptr_t)ptr, (float)angle);
}
