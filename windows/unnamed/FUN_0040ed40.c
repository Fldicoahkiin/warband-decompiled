// FUN_0040ed40  Windows 0x40ed40

uint __thiscall FUN_0040ed40(int *param_1,int *param_2)

{
  int *in_EAX;
  uint uVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  
  uVar2 = 0;
  if (param_1[3] != 0) {
    do {
      if (*param_1 == 0) {
        uVar1 = param_1[2];
        in_EAX = (int *)(uVar1 * uVar2 + param_1[1]);
        piVar3 = param_2;
        for (; 3 < uVar1; uVar1 = uVar1 - 4) {
          if (*in_EAX != *piVar3) goto LAB_0040eda8;
          piVar3 = piVar3 + 1;
          in_EAX = in_EAX + 1;
        }
        if (uVar1 == 0) goto LAB_0040edb7;
        if ((char)*piVar3 == (char)*in_EAX) {
          if (uVar1 < 2) goto LAB_0040edb7;
          if (*(char *)((int)piVar3 + 1) == *(char *)((int)in_EAX + 1)) {
            if (uVar1 < 3) goto LAB_0040edb7;
            bVar4 = *(char *)((int)piVar3 + 2) == *(char *)((int)in_EAX + 2);
            goto LAB_0040eda6;
          }
        }
      }
      else {
        in_EAX = (int *)param_1[1];
        bVar4 = (int *)in_EAX[uVar2] == param_2;
LAB_0040eda6:
        if (bVar4) {
LAB_0040edb7:
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
      }
LAB_0040eda8:
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[3]);
  }
  return (uint)in_EAX & 0xffffff00;
}

