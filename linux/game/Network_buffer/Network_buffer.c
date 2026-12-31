// Network_buffer::Network_buffer(Network_buffer const&, unsigned int const&, unsigned short const&)  Linux 0xeadbc0

/* Network_buffer::Network_buffer(Network_buffer const&, unsigned int const&, unsigned short const&)
    */

void __thiscall
Network_buffer::Network_buffer
          (Network_buffer *this,Network_buffer *param_1,uint *param_2,ushort *param_3)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  void *__dest;
  Network_buffer *__dest_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  
  __dest_00 = this + 8;
  *(undefined4 *)this = 0;
  uVar3 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = 12000;
  *(undefined4 *)(this + 0x5fc) = 0;
  *(undefined4 *)(this + 0x5f8) = 0;
  *(undefined8 *)(this + 0x600) = 0;
  *(undefined8 *)(this + 0x5e8) = 0;
  *(undefined4 *)this = uVar3;
  uVar6 = *(uint *)(param_1 + 0x5f8);
  uVar1 = *(undefined8 *)(param_1 + 0x600);
  *(Network_buffer **)(this + 0x5f0) = __dest_00;
  *(undefined8 *)(this + 0x600) = uVar1;
  iVar5 = ((int)uVar6 >> 3) + (uint)((uVar6 & 7) != 0);
  uVar2 = *param_3;
  if (uVar2 == 0) {
    uVar6 = iVar5 + 3;
    *(undefined4 *)(this + 0x5fc) = 0xb;
    uVar12 = 0xc;
    *(uint *)(this + 8) = uVar6;
    uVar3 = basic_game._32312_4_;
    *(undefined4 *)(this + 0x5fc) = 0xc;
    *(undefined4 *)(this + 0x5f8) = 0xc;
    uVar7 = 0xc;
    *(uint *)(this + 8) = uVar6 & ~(uVar3 << 0xb);
    lVar8 = 0;
    uVar6 = 0;
  }
  else {
    uVar6 = iVar5 + 4;
    *(undefined4 *)(this + 0x5fc) = 0xb;
    *(uint *)(this + 8) = uVar6;
    uVar3 = basic_game._32312_4_;
    *(undefined4 *)(this + 0x5fc) = 0xc;
    *(undefined4 *)(this + 0x5f8) = 0xc;
    *(uint *)(this + 8) = uVar6 & ~(uVar3 << 0xb) | 0x800;
    if ((int)(DAT_044de7f8 + 0xc) < 0x2ee1) {
      uVar9 = uVar2 + 1;
      lVar8 = 0;
      uVar7 = 0x14;
      uVar13 = 0;
      uVar4 = 0xc;
      uVar6 = DAT_044de7f8;
LAB_00eade47:
      uVar11 = uVar6;
      if ((int)uVar7 < (int)uVar6) {
        uVar11 = uVar7;
      }
      *(uint *)(__dest_00 + lVar8) =
           ~(*(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34) << (sbyte)uVar4) &
           *(uint *)(__dest_00 + lVar8) | uVar9 << (sbyte)uVar4;
      if (uVar11 < uVar6) {
        *(uint *)(__dest_00 + (ulong)(uVar13 + 1) * 4) =
             (uVar9 & *(uint *)(basic_game + (ulong)(uVar6 - uVar11) * 4 + 0x7e34) <<
                      ((byte)uVar11 & 0x1f)) >> ((byte)uVar11 & 0x1f) |
             ~*(uint *)(basic_game + (ulong)(uVar6 - uVar11) * 4 + 0x7e34) &
             *(uint *)(__dest_00 + (ulong)(uVar13 + 1) * 4);
      }
      uVar7 = *(uint *)(this + 0x5fc);
      uVar4 = DAT_044de7f8;
    }
    else {
      iVar5 = 12000;
      do {
        iVar5 = iVar5 * 2;
      } while (iVar5 < (int)(DAT_044de7f8 + 0xc));
      *(int *)(this + 4) = iVar5;
      __dest_00 = operator_new__((long)(iVar5 >> 3));
      memcpy(__dest_00,*(void **)(this + 0x5f0),
             (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                        (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
      if (*(void **)(this + 0x5e8) != (void *)0x0) {
        ::operator_delete(*(void **)(this + 0x5e8));
      }
      uVar6 = DAT_044de7f8;
      uVar7 = *(uint *)(this + 0x5fc);
      uVar9 = uVar2 + 1;
      *(Network_buffer **)(this + 0x5e8) = __dest_00;
      *(Network_buffer **)(this + 0x5f0) = __dest_00;
      uVar13 = (int)uVar7 >> 5;
      uVar4 = uVar7 & 0x1f;
      if (uVar4 != 0) {
        uVar7 = 0x20 - uVar4;
        lVar8 = (ulong)uVar13 << 2;
        goto LAB_00eade47;
      }
      *(uint *)(__dest_00 + (ulong)uVar13 * 4) = uVar9;
      uVar4 = uVar6;
    }
    iVar5 = *(int *)(this + 0x5f8);
    iVar10 = *(int *)(this + 4);
    uVar6 = uVar6 + uVar7;
    *(uint *)(this + 0x5fc) = uVar6;
    *(uint *)(this + 0x5f8) = uVar4 + iVar5;
    iVar5 = uVar4 + iVar5 + 0xc;
    if (iVar10 < iVar5) {
      do {
        iVar10 = iVar10 * 2;
      } while (iVar10 < iVar5);
      *(int *)(this + 4) = iVar10;
      __dest_00 = operator_new__((long)(iVar10 >> 3));
      memcpy(__dest_00,*(void **)(this + 0x5f0),
             (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                        (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
      if (*(void **)(this + 0x5e8) != (void *)0x0) {
        ::operator_delete(*(void **)(this + 0x5e8));
      }
      uVar6 = *(uint *)(this + 0x5fc);
      *(Network_buffer **)(this + 0x5e8) = __dest_00;
      *(Network_buffer **)(this + 0x5f0) = __dest_00;
    }
    else {
      __dest_00 = *(Network_buffer **)(this + 0x5f0);
    }
    uVar7 = uVar6 & 0x1f;
    uVar6 = (int)uVar6 >> 5;
    if (uVar7 == 0) {
      *(uint *)(__dest_00 + (ulong)uVar6 * 4) = *param_2;
      goto LAB_00eadcdd;
    }
    uVar12 = (ulong)(0x20 - uVar7);
    lVar8 = (ulong)uVar6 * 4;
    if (0xc < 0x20 - uVar7) {
      *(uint *)(__dest_00 + lVar8) =
           ~(basic_game._32356_4_ << (sbyte)uVar7) & *(uint *)(__dest_00 + lVar8) |
           *param_2 << (sbyte)uVar7;
      goto LAB_00eadcdd;
    }
  }
  *(uint *)(__dest_00 + lVar8) =
       ~(*(int *)(basic_game + uVar12 * 4 + 0x7e34) << (sbyte)uVar7) & *(uint *)(__dest_00 + lVar8)
       | *param_2 << (sbyte)uVar7;
  if ((int)uVar12 != 0xc) {
    *(uint *)(__dest_00 + (ulong)(uVar6 + 1) * 4) =
         (*(uint *)(basic_game + (ulong)(0xc - (int)uVar12) * 4 + 0x7e34) << ((byte)uVar12 & 0x1f) &
         *param_2) >> ((byte)uVar12 & 0x1f) |
         ~*(uint *)(basic_game + (ulong)(0xc - (int)uVar12) * 4 + 0x7e34) &
         *(uint *)(__dest_00 + (ulong)(uVar6 + 1) * 4);
  }
LAB_00eadcdd:
  *(int *)(this + 0x5fc) = *(int *)(this + 0x5fc) + 0xc;
  iVar10 = *(int *)(this + 4);
  iVar5 = *(int *)(this + 0x5f8) + 0xc;
  *(int *)(this + 0x5f8) = iVar5;
  uVar6 = *(uint *)(param_1 + 0x5f8);
  if (iVar10 < (int)(uVar6 + iVar5)) {
    do {
      iVar10 = iVar10 * 2;
    } while (iVar10 < (int)(uVar6 + iVar5));
    *(int *)(this + 4) = iVar10;
    __dest = operator_new__((long)(iVar10 >> 3));
    iVar5 = (int)*(uint *)(this + 0x5f8) >> 3;
    memcpy(__dest,*(void **)(this + 0x5f0),
           (long)(int)((iVar5 + 1) - (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
    if (*(void **)(this + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x5e8));
      iVar5 = *(int *)(this + 0x5f8) >> 3;
    }
    *(void **)(this + 0x5e8) = __dest;
    *(void **)(this + 0x5f0) = __dest;
    uVar6 = *(uint *)(param_1 + 0x5f8);
  }
  else {
    __dest = *(void **)(this + 0x5f0);
    iVar5 = iVar5 >> 3;
  }
  memcpy((void *)((long)__dest + (long)iVar5),*(void **)(param_1 + 0x5f0),
         (long)(int)(((int)uVar6 >> 3) + (uint)((uVar6 & 7) != 0)));
  *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + *(int *)(param_1 + 0x5f8);
  *(int *)(this + 0x5fc) = *(int *)(this + 0x5fc) + *(int *)(param_1 + 0x5f8);
  return;
}

