// hkpWorld::findWorldExtension(int) const  macOS 0x1007bfd20

long FUN_1007bfd20(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  
  if (0 < *(int *)(param_1 + 0x270)) {
    lVar2 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x268) + lVar2 * 8);
      if (*(int *)(lVar1 + 0x18) == param_2) {
        return lVar1;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < *(int *)(param_1 + 0x270));
  }
  return 0;
}

