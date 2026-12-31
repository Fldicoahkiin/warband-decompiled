// rglList<rglAI_mesh_face>::push_back_new()  macOS 0x10090d288

undefined8 * FUN_10090d288(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  lVar1 = param_1[2];
  puVar2 = *(undefined8 **)(lVar1 + 0x20);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_10090d682(lVar1);
    puVar2 = *(undefined8 **)(lVar1 + 0x20);
  }
  *(undefined8 *)(lVar1 + 0x20) = puVar2[4];
  puVar2[4] = 0;
  puVar2[6] = 0;
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined4 *)(puVar2 + 0x13) = 1;
  *(undefined1 *)((long)puVar2 + 0x9c) = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 0xe) = 0;
  puVar2[0xd] = 0;
  puVar2[0xc] = 0;
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  *(undefined1 *)((long)puVar2 + 0xa4) = 1;
  *(undefined4 *)(puVar2 + 9) = 0;
  puVar2[8] = 0;
  puVar2[7] = 0;
  *(undefined4 *)((long)puVar2 + 0x4c) = 0x3f800000;
  puVar2[0x12] = 0;
  puVar2[0x11] = 0;
  puVar2[0x10] = 0;
  puVar2[0xf] = 0;
  if (*param_1 == 0) {
    plVar3 = param_1;
  }
  else {
    plVar3 = (long *)(param_1[1] + 0x20);
  }
  *plVar3 = (long)puVar2;
  param_1[1] = (long)puVar2;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  return puVar2;
}

