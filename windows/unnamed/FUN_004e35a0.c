// FUN_004e35a0  Windows 0x4e35a0

undefined4 __fastcall FUN_004e35a0(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  undefined4 local_98 [2];
  undefined1 local_90 [144];
  
  iVar1 = *(int *)((int)param_1 + 0x201c);
  if ((iVar1 != 0) && (in_EAX = 0, *(int *)(iVar1 + 0x10c) - *(int *)(iVar1 + 0x108) >> 2 != 0)) {
    FUN_004a1540(param_1,local_98);
    uVar4 = FUN_004e2230(local_90);
    cVar3 = FUN_00453140(uVar4);
    in_EAX = FUN_00452ed0();
    if (cVar3 == '\0') {
      puVar2 = (undefined4 *)**(int **)(*(int *)((int)param_1 + 0x201c) + 0x108);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 0x201c) + 0xf8);
      in_EAX = FUN_004d95a0();
      *puVar2 = in_EAX;
    }
  }
  return in_EAX;
}

