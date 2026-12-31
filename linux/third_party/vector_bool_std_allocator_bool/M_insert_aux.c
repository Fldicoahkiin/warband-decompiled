// std::vector<bool, std::allocator<bool>>::_M_insert_aux(std::_Bit_iterator, bool)  Linux 0xeaa150

/* std::vector<bool, std::allocator<bool> >::_M_insert_aux(std::_Bit_iterator, bool) */

void std::vector<bool,std::allocator<bool>>::_M_insert_aux
               (long *param_1,ulong *param_2,ulong param_3,char param_4)

{
  uint uVar1;
  void *__src;
  int iVar2;
  long lVar3;
  void *__dest;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  ulong *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  size_t __n;
  ulong local_58;
  
  param_3 = param_3 & 0xffffffff;
  puVar8 = (ulong *)param_1[2];
  if (puVar8 == (ulong *)param_1[4]) {
    uVar11 = ((ulong)*(uint *)(param_1 + 3) + ((long)puVar8 - *param_1) * 8) -
             (ulong)*(uint *)(param_1 + 1);
    if (uVar11 == 0x7fffffffffffffc0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector<bool>::_M_insert_aux");
    }
    local_58 = 8;
    if (uVar11 != 0) {
      uVar13 = uVar11 * 2;
      if (uVar13 < uVar11) {
        local_58 = 0xffffffffffffff8;
      }
      else {
        uVar11 = 0x7fffffffffffffc0;
        if (uVar13 < 0x7fffffffffffffc1) {
          uVar11 = uVar13;
        }
        local_58 = (uVar11 + 0x3f >> 6) << 3;
      }
    }
    __dest = ::operator_new(local_58);
    __src = (void *)*param_1;
    __n = (long)param_2 - (long)__src;
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__src,__n);
    }
    puVar8 = (ulong *)((long)__dest + __n);
    puVar9 = puVar8;
    if (param_3 == 0) {
      uVar11 = 1;
      iVar2 = 1;
    }
    else {
      iVar6 = 0;
      iVar7 = 0;
      uVar13 = param_3;
      puVar8 = param_2;
      do {
        uVar11 = 1L << ((byte)iVar6 & 0x3f);
        if ((*puVar8 & 1L << ((byte)iVar7 & 0x3f)) == 0) {
          *puVar9 = *puVar9 & ~uVar11;
          if (iVar7 == 0x3f) goto LAB_00eaa384;
LAB_00eaa348:
          iVar7 = iVar7 + 1;
          if (iVar6 != 0x3f) goto LAB_00eaa350;
LAB_00eaa38f:
          puVar9 = puVar9 + 1;
          uVar11 = 1;
          iVar2 = 1;
          iVar6 = 0;
        }
        else {
          *puVar9 = *puVar9 | uVar11;
          if (iVar7 != 0x3f) goto LAB_00eaa348;
LAB_00eaa384:
          puVar8 = puVar8 + 1;
          iVar7 = 0;
          if (iVar6 == 0x3f) goto LAB_00eaa38f;
LAB_00eaa350:
          iVar2 = iVar6 + 2;
          uVar11 = 1L << ((byte)(iVar6 + 1) & 0x3f);
          iVar6 = iVar6 + 1;
        }
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      puVar8 = puVar9;
      if (iVar6 == 0x3f) {
        puVar8 = puVar9 + 1;
        iVar2 = 0;
      }
    }
    if (param_4 == '\0') {
      *puVar9 = *puVar9 & ~uVar11;
    }
    else {
      *puVar9 = *puVar9 | uVar11;
    }
    lVar3 = ((ulong)*(uint *)(param_1 + 3) + (param_1[2] - (long)param_2) * 8) - param_3;
    if (0 < lVar3) {
      do {
        uVar11 = 1L << ((byte)iVar2 & 0x3f);
        iVar6 = (int)param_3;
        if ((*param_2 & 1L << ((byte)param_3 & 0x3f)) == 0) {
          *puVar8 = *puVar8 & ~uVar11;
          if (iVar6 == 0x3f) goto LAB_00eaa41a;
LAB_00eaa3e8:
          param_3 = (ulong)(iVar6 + 1);
          if (iVar2 != 0x3f) goto LAB_00eaa3f0;
LAB_00eaa425:
          puVar8 = puVar8 + 1;
          iVar2 = 0;
        }
        else {
          *puVar8 = *puVar8 | uVar11;
          if (iVar6 != 0x3f) goto LAB_00eaa3e8;
LAB_00eaa41a:
          param_2 = param_2 + 1;
          param_3 = 0;
          if (iVar2 == 0x3f) goto LAB_00eaa425;
LAB_00eaa3f0:
          iVar2 = iVar2 + 1;
        }
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    param_1[2] = (long)puVar8;
    *(int *)(param_1 + 3) = iVar2;
    if (__src != (void *)0x0) {
      ::operator_delete(__src);
    }
    *param_1 = (long)__dest;
    *(undefined4 *)(param_1 + 1) = 0;
    param_1[4] = local_58 + (long)__dest;
  }
  else {
    uVar1 = *(uint *)(param_1 + 3);
    uVar11 = (ulong)uVar1;
    uVar5 = (uint)(uVar11 + 1) & 0x3f;
    puVar9 = puVar8 + ((long)(uVar11 + 1) >> 6);
    lVar3 = (uVar11 + ((long)puVar8 - (long)param_2) * 8) - param_3;
    if (0 < lVar3) {
      puVar12 = puVar8;
      do {
        while ((int)uVar11 == 0) {
          puVar12 = puVar12 + -1;
          uVar13 = 0x8000000000000000;
          uVar11 = 0x3f;
          if (uVar5 == 0) goto LAB_00eaa202;
LAB_00eaa1c9:
          uVar5 = uVar5 - 1;
          uVar4 = 1L << ((byte)uVar5 & 0x3f);
          if ((*puVar12 & uVar13) != 0) goto LAB_00eaa1dc;
LAB_00eaa21a:
          *puVar9 = *puVar9 & ~uVar4;
          lVar3 = lVar3 + -1;
          if (lVar3 == 0) goto LAB_00eaa226;
        }
        uVar10 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar10;
        uVar13 = 1L << ((byte)uVar10 & 0x3f);
        if (uVar5 != 0) goto LAB_00eaa1c9;
LAB_00eaa202:
        puVar9 = puVar9 + -1;
        uVar4 = 0x8000000000000000;
        uVar5 = 0x3f;
        if ((*puVar12 & uVar13) == 0) goto LAB_00eaa21a;
LAB_00eaa1dc:
        *puVar9 = *puVar9 | uVar4;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
LAB_00eaa226:
    uVar11 = 1L << ((byte)param_3 & 0x3f);
    if (param_4 == '\0') {
      *param_2 = *param_2 & ~uVar11;
    }
    else {
      *param_2 = *param_2 | uVar11;
    }
    if (uVar1 == 0x3f) {
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[2] = (long)(puVar8 + 1);
      return;
    }
    *(uint *)(param_1 + 3) = uVar1 + 1;
  }
  return;
}

