// hkpWorldConstraintUtil::removeAndDeleteModifier(hkpConstraintInstance*, hkpConstraintOwner&, hkpConstraintAtom::AtomType)  Windows 0x6d3c50

void FUN_006d3c50(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*param_2 + 0x18))();
  puVar5 = *(ushort **)(param_1 + 0x10);
  if (puVar5 != (ushort *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x30);
    puVar2 = *(ushort **)(puVar5 + 10);
    if (*puVar5 == param_3) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[3] = puVar2;
        *(ushort *)(puVar1 + 4) = puVar5[9];
      }
      *(uint *)(param_1 + 0x10) = ~-(uint)(*puVar2 < 0x17) & (uint)puVar2;
    }
    else {
      uVar3 = *puVar2;
      puVar4 = puVar5;
      if (uVar3 < 0x17) {
        return;
      }
      while (puVar5 = puVar2, uVar3 != param_3) {
        uVar3 = **(ushort **)(puVar5 + 10);
        puVar2 = *(ushort **)(puVar5 + 10);
        puVar4 = puVar5;
        if (uVar3 < 0x17) {
          return;
        }
      }
      *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(puVar5 + 10);
      puVar4[9] = puVar5[9];
    }
    if (puVar1 != (undefined4 *)0x0) {
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_006b1d30(&uStack_10);
      FUN_006c9660(*puVar1,&uStack_10);
    }
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puVar5,puVar5[8],0x2c);
  }
  return;
}

