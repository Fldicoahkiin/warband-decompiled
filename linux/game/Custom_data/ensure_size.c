// Custom_data::ensure_size(int const&)  Linux 0x1056410

/* Custom_data::ensure_size(int const&) */

void __thiscall Custom_data::ensure_size(Custom_data *this,int *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  void *__dest;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  void *__src;
  size_t __n;
  long local_40;
  
  iVar9 = *param_1;
  uVar7 = (ulong)iVar9;
  puVar4 = *(undefined8 **)(this + 8);
  uVar3 = (long)puVar4 - *(long *)this >> 3;
  if (uVar7 <= uVar3) {
    return;
  }
  iVar2 = (int)uVar3;
  if (iVar9 < 0x10) {
    uVar7 = 0x10;
    iVar9 = 0x10;
LAB_0105644c:
    if (uVar7 <= uVar3) {
      if (uVar7 < uVar3) {
        *(ulong *)(this + 8) = *(long *)this + uVar7 * 8;
      }
      goto LAB_01056462;
    }
  }
  else {
    if (iVar9 < 0x20) {
      uVar7 = 0x20;
      iVar9 = 0x20;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x40) {
      uVar7 = 0x40;
      iVar9 = 0x40;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x80) {
      uVar7 = 0x80;
      iVar9 = 0x80;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x100) {
      uVar7 = 0x100;
      iVar9 = 0x100;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x200) {
      uVar7 = 0x200;
      iVar9 = 0x200;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x400) {
      uVar7 = 0x400;
      iVar9 = 0x400;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x800) {
      uVar7 = 0x800;
      iVar9 = 0x800;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x1000) {
      uVar7 = 0x1000;
      iVar9 = 0x1000;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x2000) {
      uVar7 = 0x2000;
      iVar9 = 0x2000;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x4000) {
      uVar7 = 0x4000;
      iVar9 = 0x4000;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x8000) {
      uVar7 = 0x8000;
      iVar9 = 0x8000;
      goto LAB_0105644c;
    }
    if (iVar9 < 0x10000) {
      uVar7 = 0x10000;
      iVar9 = 0x10000;
      goto LAB_0105644c;
    }
  }
  uVar7 = uVar7 - uVar3;
  puVar6 = puVar4;
  uVar8 = uVar7;
  if ((ulong)(*(long *)(this + 0x10) - (long)puVar4 >> 3) < uVar7) {
    if (0x1fffffffffffffff - uVar3 < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::_M_default_append");
    }
    if (uVar7 <= uVar3) {
      uVar8 = uVar3;
    }
    uVar5 = uVar3 + uVar8;
    if ((CARRY8(uVar3,uVar8)) || (0x1fffffffffffffff < uVar5)) {
      local_40 = -8;
      uVar5 = 0x1fffffffffffffff;
    }
    else {
      local_40 = uVar5 * 8;
    }
    __dest = (void *)FUN_010294b0(uVar5);
    __src = *(void **)this;
    __n = *(long *)(this + 8) - (long)__src;
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__src,__n);
      __src = *(void **)this;
    }
    uVar3 = uVar7;
    puVar4 = (undefined8 *)(__n + (long)__dest);
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    if (__src != (void *)0x0) {
      ::operator_delete(__src);
    }
    *(void **)this = __dest;
    *(undefined8 **)(this + 8) = (undefined8 *)(__n + (long)__dest) + uVar7;
    *(long *)(this + 0x10) = local_40 + (long)__dest;
  }
  else {
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    *(undefined8 **)(this + 8) = puVar4 + uVar7;
  }
LAB_01056462:
  if (iVar2 < iVar9) {
    lVar1 = *(long *)this;
    puVar4 = (undefined8 *)(lVar1 + (long)iVar2 * 8);
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while (puVar4 != (undefined8 *)
                       (lVar1 + ((long)iVar2 + 1 + (ulong)(uint)((iVar9 + -1) - iVar2)) * 8));
  }
  return;
}

