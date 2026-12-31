// hkIndexedTransformSet::setInverseMatrices(int, hkMatrix4f const*, int)  Linux 0x11cddd0

/* hkIndexedTransformSet::setInverseMatrices(int, hkMatrix4f const*, int) */

void __thiscall
hkIndexedTransformSet::setInverseMatrices
          (hkIndexedTransformSet *this,int param_1,hkMatrix4f *param_2,int param_3)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  hkMatrix4f *phVar5;
  hkMatrix4f *phVar6;
  hkMatrix4f *phVar7;
  
  if ((0 < *(int *)(this + 0x28)) && (0 < param_3)) {
    uVar4 = param_3 * 4;
    phVar5 = (hkMatrix4f *)((long)param_1 * 0x40 + *(long *)(this + 0x20));
    if (0 < (int)uVar4) {
      if ((phVar5 + 0x10 <= param_2 || param_2 + 0x10 <= phVar5) && 1 < uVar4) {
        lVar3 = 0;
        do {
          uVar1 = *(undefined8 *)(param_2 + lVar3 + 8);
          *(undefined8 *)(phVar5 + lVar3) = *(undefined8 *)(param_2 + lVar3);
          *(undefined8 *)(phVar5 + lVar3 + 8) = uVar1;
          lVar3 = lVar3 + 0x10;
        } while (lVar3 != ((ulong)(uVar4 - 1) + 1) * 0x10);
        return;
      }
      uVar2 = 0;
      phVar6 = phVar5 + 0x10;
      phVar7 = param_2 + 0x10;
      while( true ) {
        uVar1 = *(undefined8 *)(param_2 + 8);
        uVar2 = uVar2 + 1;
        *(undefined8 *)phVar5 = *(undefined8 *)param_2;
        *(undefined8 *)(phVar5 + 8) = uVar1;
        if (uVar4 == uVar2) break;
        param_2 = phVar7;
        phVar5 = phVar6;
        phVar6 = phVar6 + 0x10;
        phVar7 = phVar7 + 0x10;
      }
    }
  }
  return;
}

