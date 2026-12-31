// FUN_100891550  macOS 0x100891550

long FUN_100891550(long param_1,long param_2,long *param_3,undefined8 param_4)

{
  short sVar1;
  byte bVar2;
  long lVar3;
  
  bVar2 = *(byte *)(param_2 + 0x21);
  if (bVar2 != 0) {
    lVar3 = 0;
    do {
      sVar1 = *(short *)(param_2 + 2 + lVar3 * 4);
      if (sVar1 != -1) {
        (**(code **)(*param_3 + 0x38))(param_3,sVar1,param_4);
        bVar2 = *(byte *)(param_2 + 0x21);
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < (int)(uint)bVar2);
  }
  *(undefined1 *)(param_2 + 0x21) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_2 + 0x40;
}

