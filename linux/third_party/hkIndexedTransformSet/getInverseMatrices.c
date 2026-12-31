// hkIndexedTransformSet::getInverseMatrices(int, hkMatrix4f*, int) const  Linux 0x11cdcc0

/* hkIndexedTransformSet::getInverseMatrices(int, hkMatrix4f*, int) const */

void __thiscall
hkIndexedTransformSet::getInverseMatrices
          (hkIndexedTransformSet *this,int param_1,hkMatrix4f *param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  hkMatrix4f *phVar3;
  uint uVar4;
  hkMatrix4f *phVar5;
  hkMatrix4f *phVar6;
  uint uVar7;
  hkMatrix4f *phVar8;
  
  if (*(int *)(this + 0x28) < 1) {
    if (param_3 < 1) {
      return;
    }
    phVar6 = param_2;
    do {
      *(undefined8 *)phVar6 = 0x3f800000;
      *(undefined8 *)(phVar6 + 8) = 0;
      phVar5 = phVar6 + 0x40;
      *(undefined8 *)(param_2 + (long)(phVar6 + (0x10 - (long)param_2))) = 0x3f80000000000000;
      *(undefined8 *)(param_2 + (long)(phVar6 + (0x10 - (long)param_2)) + 8) = 0;
      *(undefined8 *)(param_2 + (long)(phVar6 + (0x20 - (long)param_2))) = 0;
      *(undefined8 *)(param_2 + (long)(phVar6 + (0x20 - (long)param_2)) + 8) = 0x3f800000;
      *(undefined8 *)(param_2 + (long)(phVar6 + (0x30 - (long)param_2))) = 0;
      *(undefined8 *)(param_2 + (long)(phVar6 + (0x30 - (long)param_2)) + 8) = 0x3f80000000000000;
      phVar6 = phVar5;
    } while (phVar5 != param_2 + (ulong)(param_3 - 1) * 0x40 + 0x40);
  }
  else if (0 < param_3) {
    uVar4 = param_3 * 4;
    phVar6 = (hkMatrix4f *)((long)param_1 * 0x40 + *(long *)(this + 0x20));
    if (0 < (int)uVar4) {
      if ((phVar6 + 0x10 <= param_2 || param_2 + 0x10 <= phVar6) && 1 < uVar4) {
        lVar2 = 0;
        do {
          uVar1 = *(undefined8 *)(phVar6 + lVar2 + 8);
          *(undefined8 *)(param_2 + lVar2) = *(undefined8 *)(phVar6 + lVar2);
          *(undefined8 *)(param_2 + lVar2 + 8) = uVar1;
          lVar2 = lVar2 + 0x10;
        } while (lVar2 != ((ulong)(uVar4 - 1) + 1) * 0x10);
        return;
      }
      uVar7 = 0;
      phVar5 = param_2 + 0x10;
      phVar8 = phVar6 + 0x10;
      while( true ) {
        phVar3 = phVar5;
        uVar1 = *(undefined8 *)(phVar6 + 8);
        uVar7 = uVar7 + 1;
        *(undefined8 *)param_2 = *(undefined8 *)phVar6;
        *(undefined8 *)(param_2 + 8) = uVar1;
        if (uVar4 == uVar7) break;
        phVar5 = phVar3 + 0x10;
        param_2 = phVar3;
        phVar6 = phVar8;
        phVar8 = phVar8 + 0x10;
      }
      return;
    }
  }
  return;
}

