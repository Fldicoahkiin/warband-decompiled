// FUN_004507c0  Windows 0x4507c0

void __thiscall FUN_004507c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_008619c8 == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x100c);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    local_c = *(undefined4 *)(param_1 + 0x103c);
    local_8 = *(undefined4 *)(param_1 + 0x1040);
    local_4 = *(undefined4 *)(param_1 + 0x1044);
    local_18 = -*(float *)(param_1 + 0x102c);
    local_14 = -*(float *)(param_1 + 0x1030);
    local_10 = -*(float *)(param_1 + 0x1034);
    local_24 = *(undefined4 *)(param_1 + 0x101c);
    local_20 = *(undefined4 *)(param_1 + 0x1020);
    local_1c = *(undefined4 *)(param_1 + 0x1024);
    FMOD::System::set3DListenerAttributes
              (*(void **)(param_1 + 0xe58),0,(FMOD_VECTOR *)&local_c,(FMOD_VECTOR *)0x0,
               (FMOD_VECTOR *)&local_18,(FMOD_VECTOR *)&local_24);
  }
  return;
}

