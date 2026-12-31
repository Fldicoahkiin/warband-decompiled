// Network_buffer::append_string(rglString const&, int const&)  macOS 0x1008e772c

void FUN_1008e772c(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  sbyte sVar3;
  sbyte sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 ****ppppuVar8;
  uint uVar9;
  uint uVar10;
  void *pvVar11;
  undefined2 local_de;
  undefined4 local_dc;
  uint local_d8;
  int local_d4;
  int local_d0 [2];
  undefined8 ****local_c8;
  int local_bc;
  undefined8 ***local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_2 + 0x14) < param_3) {
    local_dc = CONCAT22(local_dc._2_2_,(short)*(int *)(param_2 + 0x14));
    local_d0[0] = 0x10;
    local_d4 = 0;
    FUN_1008da49c(param_1,&local_dc,local_d0);
    uVar6 = *(int *)(param_2 + 0x14) * 8;
    local_d0[0] = *(int *)(param_1 + 0x5f8) + uVar6;
    FUN_1008da5c4(param_1,local_d0);
    lVar1 = *(long *)(param_1 + 0x5f0);
    pvVar11 = (void *)(param_2 + 8);
    if (*(void **)(param_2 + 8) != (void *)0x0) {
      pvVar11 = *(void **)(param_2 + 8);
    }
    uVar7 = *(uint *)(param_1 + 0x5fc);
    if ((uVar7 & 7) == 0) {
      _memcpy((void *)(lVar1 + ((int)uVar7 >> 3)),pvVar11,(long)((int)uVar6 >> 3));
      *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + uVar6;
    }
    else if (0 < (int)uVar6) {
      uVar9 = 0;
      uVar10 = uVar6;
      do {
        uVar2 = 8 - (uVar7 & 7);
        uVar5 = uVar10;
        if ((int)uVar2 < (int)uVar10) {
          uVar5 = uVar2;
        }
        uVar2 = 8 - (uVar9 & 7);
        if (uVar5 <= uVar2) {
          uVar2 = uVar5;
        }
        sVar3 = (sbyte)(uVar9 & 7);
        sVar4 = (sbyte)(uVar7 & 7);
        *(byte *)(lVar1 + ((int)uVar7 >> 3)) =
             *(byte *)(lVar1 + ((int)uVar7 >> 3)) & ~(byte)((&DAT_101464cac)[uVar2] << sVar4) |
             (byte)((((&DAT_101464cac)[uVar2] << sVar3 &
                     (uint)*(byte *)((long)pvVar11 + (long)((int)uVar9 >> 3))) >> sVar3) << sVar4);
        uVar10 = uVar10 - uVar2;
        uVar7 = *(int *)(param_1 + 0x5fc) + uVar2;
        uVar9 = uVar9 + uVar2;
        *(uint *)(param_1 + 0x5fc) = uVar7;
      } while (0 < (int)uVar10);
    }
    *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + uVar6;
  }
  else {
    local_d4 = param_3 + -1;
    FUN_100ab1e02(local_d0,param_2,0,&local_d4);
    local_de = (undefined2)local_bc;
    local_d4 = 0x10;
    local_dc = 0;
    FUN_1008da49c(param_1,&local_de,&local_d4);
    uVar6 = local_bc * 8;
    local_d4 = *(int *)(param_1 + 0x5f8) + uVar6;
    FUN_1008da5c4(param_1);
    lVar1 = *(long *)(param_1 + 0x5f0);
    ppppuVar8 = local_c8;
    if (local_c8 == (undefined8 ****)0x0) {
      ppppuVar8 = &local_c8;
    }
    uVar7 = *(uint *)(param_1 + 0x5fc);
    local_d8 = uVar6;
    if ((uVar7 & 7) == 0) {
      _memcpy((void *)(lVar1 + ((int)uVar7 >> 3)),ppppuVar8,(long)((int)uVar6 >> 3));
      *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + uVar6;
    }
    else if (0 < (int)uVar6) {
      uVar10 = 0;
      do {
        uVar5 = 8 - (uVar7 & 7);
        uVar9 = uVar6;
        if ((int)uVar5 < (int)uVar6) {
          uVar9 = uVar5;
        }
        uVar5 = 8 - (uVar10 & 7);
        if (uVar9 <= uVar5) {
          uVar5 = uVar9;
        }
        sVar3 = (sbyte)(uVar10 & 7);
        sVar4 = (sbyte)(uVar7 & 7);
        *(byte *)(lVar1 + ((int)uVar7 >> 3)) =
             *(byte *)(lVar1 + ((int)uVar7 >> 3)) & ~(byte)((&DAT_101464cac)[uVar5] << sVar4) |
             (byte)((((&DAT_101464cac)[uVar5] << sVar3 &
                     (uint)*(byte *)((long)ppppuVar8 + (long)((int)uVar10 >> 3))) >> sVar3) << sVar4
                   );
        uVar6 = uVar6 - uVar5;
        uVar7 = *(int *)(param_1 + 0x5fc) + uVar5;
        uVar10 = uVar10 + uVar5;
        *(uint *)(param_1 + 0x5fc) = uVar7;
      } while (0 < (int)uVar6);
    }
    *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + local_d8;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

