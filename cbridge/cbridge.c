#include <jni.h>
#include <nova/game.h>

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Init(JNIEnv* env, jclass clazz) {
	return Game_Init();
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Run(JNIEnv* env, jclass clazz) {
	return Game_Run();
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Shutdown(JNIEnv* env, jclass clazz) {
	return Game_Shutdown();
}
