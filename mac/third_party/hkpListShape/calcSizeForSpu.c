// hkpListShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  macOS 0x100884cd0

undefined8 FUN_100884cd0(long param_1,char *param_2)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (((*param_2 == '\0') || (param_2[1] != '\0')) ||
     (uVar5 = 0xffffffff, *(int *)(param_1 + 0x30) < 0xfd)) {
    uVar5 = 0xffffffff;
    if (*(int *)(param_1 + 0x30) < 0x7ff) {
      if (*(int *)(param_1 + 0x30) < 1) {
        uVar5 = 0x80;
      }
      else {
        lVar2 = *(long *)(param_1 + 0x28);
        iVar4 = 0;
        lVar3 = 0;
        do {
          uVar1 = (**(code **)(**(long **)(lVar2 + lVar3) + 0x90))
                            (*(long **)(lVar2 + lVar3),param_2,0x100);
          *(undefined2 *)(*(long *)(param_1 + 0x28) + 0xe + lVar3) = uVar1;
          *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x10 + lVar3) =
               *(undefined4 *)(param_1 + 0x30);
          lVar2 = *(long *)(param_1 + 0x28);
          if (*(short *)(lVar2 + 0xe + lVar3) == -1) {
            return 0xffffffff;
          }
          lVar3 = lVar3 + 0x20;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x30));
        uVar5 = 0x80;
      }
    }
  }
  return uVar5;
}

