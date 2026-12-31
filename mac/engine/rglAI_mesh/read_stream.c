// rglAI_mesh::read_stream(rglIO_binary_stream&)  macOS 0x10090d83a

void FUN_10090d83a(long param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
                  int *param_6,int *param_7,int *param_8,int *param_9,int *param_10)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 local_34;
  
  lVar2 = FUN_10090d288((long *)(param_1 + 0x88));
  *(undefined4 *)(lVar2 + 0x70) = param_2;
  iVar1 = *param_3;
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x48);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        puVar3 = (undefined8 *)*puVar3;
      } while (iVar4 < iVar1);
    }
  }
  *(undefined8 **)(lVar2 + 0x50) = puVar3;
  iVar1 = *param_4;
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x48);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        puVar3 = (undefined8 *)*puVar3;
      } while (iVar4 < iVar1);
    }
  }
  *(undefined8 **)(lVar2 + 0x58) = puVar3;
  iVar1 = *param_5;
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x48);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        puVar3 = (undefined8 *)*puVar3;
      } while (iVar4 < iVar1);
    }
  }
  *(undefined8 **)(lVar2 + 0x60) = puVar3;
  iVar1 = *param_6;
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x48);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        puVar3 = (undefined8 *)*puVar3;
      } while (iVar4 < iVar1);
    }
  }
  *(undefined8 **)(lVar2 + 0x68) = puVar3;
  local_34 = 0;
  iVar1 = *param_7;
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x68);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        puVar3 = (undefined8 *)*puVar3;
      } while (iVar4 < iVar1);
    }
  }
  FUN_10090d42a(lVar2,&local_34,puVar3);
  local_34 = 1;
  iVar1 = *param_8;
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x68);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        puVar3 = (undefined8 *)*puVar3;
      } while (iVar4 < iVar1);
    }
  }
  FUN_10090d42a(lVar2,&local_34,puVar3);
  local_34 = 2;
  iVar1 = *param_9;
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x68);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        puVar3 = (undefined8 *)*puVar3;
      } while (iVar4 < iVar1);
    }
  }
  FUN_10090d42a(lVar2,&local_34,puVar3);
  local_34 = 3;
  iVar1 = *param_10;
  if (iVar1 < 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x68);
    if (iVar1 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        puVar3 = (undefined8 *)*puVar3;
      } while (iVar4 < iVar1);
    }
  }
  FUN_10090d42a(lVar2,&local_34,puVar3);
  return;
}

