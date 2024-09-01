#include <jni.h>
#include <stdint.h>
#include <nova/game.h>

JNIEXPORT void JNICALL Java_nova_Audio_Audio_1Play(JNIEnv* env, jclass clazz, jlong ptr) {
	Audio_Play((audio_t*)(intptr_t)ptr);
}
