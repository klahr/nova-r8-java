#include <jni.h>
#include <stdint.h>
#include <nova/game.h>

JNIEXPORT void JNICALL Java_nova_Actor_Actor_1Rotate(JNIEnv* env, jclass clazz, jlong ptr, jfloat angle) {
	Actor_Rotate((actor_t*)(intptr_t)ptr, (float)angle);
}

JNIEXPORT void JNICALL Java_nova_Actor_Actor_1Init(JNIEnv* env, jclass clazz, jlong ptr, jstring id) {
	const char* c_id = (*env)->GetStringUTFChars(env, id, 0);
	Actor_Init((actor_t*)(intptr_t)ptr, c_id);
	(*env)->ReleaseStringUTFChars(env, id, c_id);
}

JNIEXPORT jlong JNICALL Java_nova_Actor_New_1Actor(JNIEnv* env, jclass clazz) {
	return (jlong)New_Actor();
}

JNIEXPORT void JNICALL Java_nova_Actor_Actor_1SetSprite(JNIEnv* env, jclass clazz, jlong ptr, jlong material_ptr, jfloat width, jfloat height) {
	Actor_SetSprite((actor_t*)(intptr_t)ptr, (material_t*)(intptr_t)material_ptr, (float)width, (float)height);
}

JNIEXPORT void JNICALL Java_nova_Actor_Actor_1SetPosition(JNIEnv* env, jclass clazz, jlong ptr, jfloat x, jfloat y) {
	Actor_SetPosition((actor_t*)(intptr_t)ptr, (float)x, (float)y);
}
