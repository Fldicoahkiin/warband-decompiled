// rglSkeleton::attach_anim_channels(int const&)  Linux 0x10049a0

/* rglSkeleton::attach_anim_channels(int const&) */

void __thiscall rglSkeleton::attach_anim_channels(rglSkeleton *this,int *param_1)

{
  int iVar1;
  ulong *puVar2;
  void *pvVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = *(long *)(this + 0x70);
  if (lVar9 != 0) {
    lVar8 = *(long *)(lVar9 + -8) * 0xe0 + lVar9;
    lVar10 = lVar8;
    if (lVar9 != lVar8) {
      do {
        lVar8 = lVar10 + -0xe0;
        if (*(void **)(lVar10 + -0x78) != (void *)0x0) {
          operator_delete__(*(void **)(lVar10 + -0x78));
        }
        lVar10 = lVar8;
      } while (*(long *)(this + 0x70) != lVar8);
    }
    operator_delete__((void *)(lVar8 + -8));
    if (*(void **)(this + 0x80) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x80));
    }
  }
  uVar6 = (ulong)*param_1;
  uVar7 = 0xffffffffffffffff;
  *(int *)(this + 0x78) = *param_1;
  if (uVar6 < 0x92000000000001) {
    uVar7 = uVar6 * 0xe0 + 8;
  }
  puVar2 = operator_new__(uVar7);
  uVar7 = 0;
  *puVar2 = uVar6;
  puVar4 = puVar2 + 1;
  if (uVar6 != 0) {
    do {
      uVar7 = uVar7 + 1;
      *(undefined4 *)((long)puVar4 + 0xdc) = 0;
      puVar4[1] = 0xffffffffffffffff;
      *(undefined4 *)puVar4 = 0;
      puVar4[0xd] = 0;
      *(undefined4 *)(puVar4 + 5) = 0;
      *(undefined4 *)((long)puVar4 + 0x34) = 0xffffffff;
      *(undefined4 *)(puVar4 + 7) = 0x3f800000;
      *(undefined4 *)(puVar4 + 0x16) = 10;
      *(undefined4 *)(puVar4 + 0x15) = 0xd;
      *(undefined4 *)((long)puVar4 + 0xb4) = 0x14;
      *(undefined4 *)((long)puVar4 + 0xc4) = 0;
      *(undefined4 *)(puVar4 + 0x19) = 0x3f800000;
      *(undefined4 *)((long)puVar4 + 0xac) = 0x3f800000;
      *(undefined4 *)((long)puVar4 + 0x2c) = 0x4089999a;
      *(undefined4 *)(puVar4 + 6) = 0x4089999a;
      puVar4[0x14] = 0;
      *(undefined4 *)((long)puVar4 + 0x44) = 0;
      *(undefined4 *)(puVar4 + 9) = 0;
      *(undefined4 *)(puVar4 + 4) = 0;
      *(undefined4 *)((long)puVar4 + 0x24) = 0;
      *(undefined4 *)(puVar4 + 0x17) = 0;
      *(undefined1 *)((long)puVar4 + 0xbc) = 0;
      *(undefined4 *)((long)puVar4 + 0xd4) = 0;
      *(undefined4 *)(puVar4 + 0x1a) = 0;
      *(undefined4 *)(puVar4 + 0x1b) = 0;
      puVar4[10] = 0;
      *(undefined4 *)((long)puVar4 + 0xcc) = 0x3f800000;
      *(undefined1 *)((long)puVar4 + 0x1c) = 0;
      *(undefined1 *)((long)puVar4 + 0x1d) = 0;
      puVar4 = puVar4 + 0x1c;
    } while (uVar6 != uVar7);
  }
  *(ulong **)(this + 0x70) = puVar2 + 1;
  if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x78)) {
LAB_01004bff:
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  lVar9 = 0;
  iVar5 = 0;
  pvVar3 = operator_new__((long)*(int *)(this + 0x78) << 2);
  *(void **)(this + 0x80) = pvVar3;
  if (0 < *(int *)(this + 0x78)) {
    do {
      while( true ) {
        iVar1 = *(int *)this;
        lVar10 = lVar9 + *(long *)(this + 0x70);
        if (iVar1 != 0) break;
        iVar5 = iVar5 + 1;
        lVar9 = lVar9 + 0xe0;
        iVar1 = *(int *)(this + 0x78);
        *(undefined8 *)(lVar10 + 0x68) = 0;
        if (iVar1 <= iVar5) {
          return;
        }
      }
      if (0x7f0000000000000 < (ulong)(long)iVar1) goto LAB_01004bff;
      iVar5 = iVar5 + 1;
      lVar9 = lVar9 + 0xe0;
      pvVar3 = operator_new__((long)iVar1 << 4);
      iVar1 = *(int *)(this + 0x78);
      *(void **)(lVar10 + 0x68) = pvVar3;
    } while (iVar5 < iVar1);
  }
  return;
}

