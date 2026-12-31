// FUN_1008f9de6  macOS 0x1008f9de6

void FUN_1008f9de6(long param_1,long param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  ulong uVar7;
  size_t sVar8;
  long lVar9;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  *(long *)(param_1 + 0x298) = param_2;
  *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  uVar1 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xa4);
  *(undefined8 *)(param_1 + 0x9c) = *(undefined8 *)(param_2 + 0x9c);
  *(undefined8 *)(param_1 + 0xa4) = uVar1;
  *(undefined8 *)(param_1 + 0xac) = *(undefined8 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  _memcpy((void *)(param_1 + 0xb8),(void *)(param_2 + 0xb8),0x128);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  if (*(long *)(param_2 + 0x68) != 0) {
    FUN_1008fd990(&local_88,*(long *)(param_2 + 0x68) + 0xb8);
    *(undefined8 *)(param_1 + 0x2d8) = local_50;
    *(undefined8 *)(param_1 + 0x2d0) = local_58;
    *(undefined8 *)(param_1 + 0x2c8) = local_60;
    *(undefined8 *)(param_1 + 0x2c0) = local_68;
    *(undefined8 *)(param_1 + 0x2b8) = local_70;
    *(undefined8 *)(param_1 + 0x2b0) = local_78;
    *(undefined8 *)(param_1 + 0x2a8) = local_80;
    *(undefined8 *)(param_1 + 0x2a0) = local_88;
    FUN_1008fdc34(&local_88,*(long *)(param_2 + 0x68) + 0xb8);
    *(undefined8 *)(param_1 + 0x318) = local_50;
    *(undefined8 *)(param_1 + 0x310) = local_58;
    *(undefined8 *)(param_1 + 0x308) = local_60;
    *(undefined8 *)(param_1 + 0x300) = local_68;
    *(undefined8 *)(param_1 + 0x2f8) = local_70;
    *(undefined8 *)(param_1 + 0x2f0) = local_78;
    *(undefined8 *)(param_1 + 0x2e8) = local_80;
    *(undefined8 *)(param_1 + 0x2e0) = local_88;
  }
  *(undefined1 *)(param_1 + 0x1e0) = *(undefined1 *)(param_2 + 0x1e0);
  *(undefined1 *)(param_1 + 0x1e1) = *(undefined1 *)(param_2 + 0x1e1);
  *(undefined1 *)(param_1 + 0x1e2) = *(undefined1 *)(param_2 + 0x1e2);
  *(undefined1 *)(param_1 + 0x1e3) = *(undefined1 *)(param_2 + 0x1e3);
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_2 + 0x1e4);
  *(undefined1 *)(param_1 + 0x1e8) = *(undefined1 *)(param_2 + 0x1e8);
  *(undefined1 *)(param_1 + 0x1e9) = *(undefined1 *)(param_2 + 0x1e9);
  *(undefined1 *)(param_1 + 0x1ea) = *(undefined1 *)(param_2 + 0x1ea);
  uVar1 = *(undefined8 *)(param_2 + 0x1ec);
  *(undefined8 *)(param_1 + 500) = *(undefined8 *)(param_2 + 500);
  *(undefined8 *)(param_1 + 0x1ec) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x1fc);
  *(undefined8 *)(param_1 + 0x204) = *(undefined8 *)(param_2 + 0x204);
  *(undefined8 *)(param_1 + 0x1fc) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x214);
  *(undefined8 *)(param_1 + 0x20c) = *(undefined8 *)(param_2 + 0x20c);
  *(undefined8 *)(param_1 + 0x214) = uVar1;
  *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_2 + 0x21c);
  *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_2 + 0x220);
  if (param_1 != param_2) {
    FUN_100900cf0(param_1 + 0x228,*(undefined8 *)(param_2 + 0x228),*(undefined8 *)(param_2 + 0x230))
    ;
  }
  *(undefined1 *)(param_1 + 0x240) = *(undefined1 *)(param_2 + 0x240);
  *(undefined1 *)(param_1 + 0x241) = *(undefined1 *)(param_2 + 0x241);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_2 + 0x244);
  *(undefined1 *)(param_1 + 0x248) = *(undefined1 *)(param_2 + 0x248);
  *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_2 + 0x250);
  if (param_1 != param_2) {
    pvVar5 = *(void **)(param_2 + 600);
    puVar6 = *(undefined8 **)(param_2 + 0x260);
    sVar8 = (long)puVar6 - (long)pvVar5;
    uVar7 = (long)sVar8 >> 3;
    pvVar2 = *(void **)(param_1 + 600);
    lVar9 = *(long *)(param_1 + 0x268);
    if ((ulong)(lVar9 - (long)pvVar2 >> 3) < uVar7) {
      local_40 = pvVar5;
      if (pvVar2 != (void *)0x0) {
        *(void **)(param_1 + 0x260) = pvVar2;
        local_38 = (undefined8 *)(param_1 + 600);
        operator_delete(pvVar2);
        lVar9 = 0;
        local_38[2] = 0;
        local_38[1] = 0;
        *local_38 = 0;
      }
      if (uVar7 >> 0x3d != 0) {
LAB_1008fa17e:
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      if ((ulong)(lVar9 >> 3) < 0xfffffffffffffff) {
        uVar3 = lVar9 >> 2;
        if ((uVar7 <= uVar3) && (uVar7 = uVar3, 0x1fffffffffffffff < uVar3)) goto LAB_1008fa17e;
      }
      else {
        uVar7 = 0x1fffffffffffffff;
      }
      pvVar5 = operator_new(uVar7 * 8);
      *(void **)(param_1 + 0x260) = pvVar5;
      *(void **)(param_1 + 600) = pvVar5;
      *(void **)(param_1 + 0x268) = (void *)((long)pvVar5 + uVar7 * 8);
      if (0 < (long)sVar8) {
        _memcpy(pvVar5,local_40,sVar8);
        *(size_t *)(param_1 + 0x260) = (long)pvVar5 + sVar8;
      }
    }
    else {
      lVar9 = *(long *)(param_1 + 0x260) - (long)pvVar2;
      uVar3 = lVar9 >> 3;
      puVar4 = (undefined8 *)((long)pvVar5 + lVar9);
      if (uVar7 <= uVar3) {
        puVar4 = puVar6;
      }
      lVar9 = (long)puVar4 - (long)pvVar5 >> 3;
      if (lVar9 != 0) {
        local_48 = lVar9;
        local_40 = puVar6;
        local_38 = puVar4;
        _memmove(pvVar2,pvVar5,(long)puVar4 - (long)pvVar5);
        puVar4 = local_38;
        lVar9 = local_48;
        puVar6 = local_40;
      }
      if (uVar3 < uVar7) {
        sVar8 = (long)puVar6 - (long)puVar4;
        if (0 < (long)sVar8) {
          _memcpy(*(void **)(param_1 + 0x260),puVar4,sVar8);
          *(long *)(param_1 + 0x260) = *(long *)(param_1 + 0x260) + sVar8;
        }
      }
      else {
        *(void **)(param_1 + 0x260) = (void *)((long)pvVar2 + lVar9 * 8);
      }
    }
  }
  *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_2 + 0x270);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  return;
}

