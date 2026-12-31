// rglPhysicsManager::get_havok_body_shapes(std::vector<hkpShape*, std::allocator<hkpShape*>>*, rglBody_part const*)  Windows 0x428320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428320(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  uVar2 = (**(code **)(*param_2 + 4))();
  switch(uVar2) {
  case 0:
    pvVar6 = TlsGetValue(DAT_02dad240);
    pvVar5 = (void *)FUN_00645ab0(pvVar6,0x20,0x28);
    *(undefined2 *)((int)pvVar5 + 4) = 0x20;
    puVar3 = (undefined4 *)FUN_0066c4e0(pvVar5,param_2[0x19]);
    cVar1 = FUN_00429b70();
    if (cVar1 == '\0') {
      puStack_44 = puVar3;
      FUN_004526c0(&puStack_44);
      return;
    }
    iStack_40 = param_2[0x11];
    iStack_3c = param_2[0x12];
    iStack_38 = param_2[0x13];
    uStack_34 = 0;
    pvVar6 = TlsGetValue(DAT_02dad240);
    puVar4 = (undefined4 *)FUN_00645ab0(pvVar6,0x30,0x28);
    *(undefined2 *)(puVar4 + 1) = 0x30;
    FUN_00666ae0(0xb,puVar3[4],puVar3,1);
    *puVar4 = hkpConvexTranslateShape::vftable;
    iStack_1c = iStack_3c;
    iStack_18 = iStack_38;
    puVar4[8] = iStack_40;
    puVar4[9] = iStack_3c;
    puVar4[10] = iStack_38;
    puVar4[0xb] = 0;
    puVar4[7] = 0;
    puStack_44 = puVar4;
    FUN_00644830(puVar3);
    FUN_004526c0(&puStack_44);
    return;
  case 1:
    iStack_40 = param_2[0x19];
    iStack_3c = param_2[0x1a];
    iStack_38 = param_2[0x1b];
    uStack_34 = 0;
    iStack_30 = param_2[0x1d];
    iStack_2c = param_2[0x1e];
    iStack_28 = param_2[0x1f];
    uStack_24 = 0;
    pvVar6 = TlsGetValue(DAT_02dad240);
    pvVar5 = (void *)FUN_00645ab0(pvVar6,0x40,0x28);
    *(undefined2 *)((int)pvVar5 + 4) = 0x40;
    puStack_44 = (undefined4 *)FUN_0066b5c0(pvVar5,&iStack_40,&iStack_30,param_2[0x21]);
    FUN_004526c0(&puStack_44);
    return;
  case 2:
    iStack_40 = param_2[0x21];
    iStack_3c = param_2[0x22];
    iStack_38 = param_2[0x23];
    uStack_34 = 0;
    iStack_30 = param_2[0x25];
    iStack_2c = param_2[0x26];
    iStack_28 = param_2[0x27];
    uStack_24 = 0;
    iStack_20 = param_2[0x29];
    iStack_1c = param_2[0x2a];
    iStack_18 = param_2[0x2b];
    pvVar6 = TlsGetValue(DAT_02dad240);
    puStack_44 = (undefined4 *)FUN_00645ab0(pvVar6,0x60,0x28);
    *(undefined2 *)(puStack_44 + 1) = 0x60;
    uVar2 = _DAT_008670d8;
    puStack_44[2] = 0;
    puStack_44[3] = 3;
    puStack_44[4] = uVar2;
    *puStack_44 = hkpTriangleShape::vftable;
    *(undefined2 *)((int)puStack_44 + 6) = 1;
    puStack_44[8] = iStack_40;
    puStack_44[9] = iStack_3c;
    puStack_44[10] = iStack_38;
    puStack_44[0xb] = uStack_34;
    puStack_44[0xc] = iStack_30;
    puStack_44[0xd] = iStack_2c;
    puStack_44[0xe] = iStack_28;
    puStack_44[0xf] = uStack_24;
    puStack_44[0x10] = iStack_20;
    puStack_44[0x11] = iStack_1c;
    puStack_44[0x12] = iStack_18;
    puStack_44[0x13] = 0;
    *(undefined2 *)(puStack_44 + 5) = 0;
    *(undefined1 *)((int)puStack_44 + 0x16) = 6;
    puStack_44[0x17] = 0;
    puStack_44[0x16] = 0;
    puStack_44[0x15] = 0;
    puStack_44[0x14] = 0;
    *(undefined1 *)((int)puStack_44 + 0x17) = 0;
    FUN_004526c0(&puStack_44);
    if (param_2[0x45] == 4) {
      iStack_40 = param_2[0x21];
      iStack_3c = param_2[0x22];
      iStack_38 = param_2[0x23];
      uStack_34 = 0;
      iStack_30 = param_2[0x29];
      iStack_2c = param_2[0x2a];
      iStack_28 = param_2[0x2b];
      uStack_24 = 0;
      iStack_20 = param_2[0x2d];
      iStack_1c = param_2[0x2e];
      iStack_18 = param_2[0x2f];
      pvVar6 = TlsGetValue(DAT_02dad240);
      puStack_44 = (undefined4 *)FUN_00645ab0(pvVar6,0x60,0x28);
      *(undefined2 *)(puStack_44 + 1) = 0x60;
      uVar2 = _DAT_008670d8;
      puStack_44[2] = 0;
      puStack_44[3] = 3;
      puStack_44[4] = uVar2;
      *puStack_44 = hkpTriangleShape::vftable;
      *(undefined2 *)((int)puStack_44 + 6) = 1;
      puStack_44[8] = iStack_40;
      puStack_44[9] = iStack_3c;
      puStack_44[10] = iStack_38;
      puStack_44[0xb] = uStack_34;
      puStack_44[0xc] = iStack_30;
      puStack_44[0xd] = iStack_2c;
      puStack_44[0xe] = iStack_28;
      puStack_44[0xf] = uStack_24;
      puStack_44[0x10] = iStack_20;
      puStack_44[0x11] = iStack_1c;
      puStack_44[0x12] = iStack_18;
      puStack_44[0x13] = 0;
      *(undefined2 *)(puStack_44 + 5) = 0;
      *(undefined1 *)((int)puStack_44 + 0x16) = 6;
      puStack_44[0x17] = 0;
      puStack_44[0x16] = 0;
      puStack_44[0x15] = 0;
      puStack_44[0x14] = 0;
      *(undefined1 *)((int)puStack_44 + 0x17) = 0;
      FUN_004526c0(&puStack_44);
      return;
    }
    break;
  case 3:
    iVar7 = 0;
    if (0 < param_2[0x12]) {
      do {
        FUN_00428320(param_1,*(undefined4 *)(param_2[0x11] + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_2[0x12]);
    }
  }
  return;
}

