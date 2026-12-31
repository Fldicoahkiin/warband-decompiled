// rglComposite_body::copy() const  Linux 0xe5a010

/* rglComposite_body::copy() const */

long * __thiscall rglComposite_body::copy(rglComposite_body *this)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  long in_XMM1_Qa;
  
  plVar2 = ::operator_new(0x60);
  iVar7 = *(int *)(this + 0x58);
  *(undefined4 *)(plVar2 + 1) = 0xffffffff;
  *(undefined4 *)((long)plVar2 + 0xc) = 8;
  *(undefined4 *)(plVar2 + 2) = 0xffffffff;
  *(undefined4 *)((long)plVar2 + 0x14) = 100000000;
  *(undefined4 *)(plVar2 + 3) = 100000000;
  *(undefined4 *)((long)plVar2 + 0x1c) = 0xfa0a1f00;
  *(undefined4 *)(plVar2 + 4) = 0xfa0a1f00;
  *(undefined4 *)(plVar2 + 6) = 0;
  *(undefined4 *)((long)plVar2 + 0x34) = 0;
  *(undefined4 *)(plVar2 + 7) = 0;
  *(undefined4 *)(plVar2 + 8) = 0;
  *(undefined4 *)((long)plVar2 + 0x44) = 0;
  *(undefined4 *)(plVar2 + 9) = 0;
  plVar2[5] = 0;
  *plVar2 = (long)&PTR__rglComposite_body_0141cd10;
  *(int *)(plVar2 + 0xb) = iVar7;
  if (0xfe0000000000000 < (ulong)(long)iVar7) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00e5a0b0 to 00e5a13b has its CatchHandler @ 00e5a13c */
  pvVar3 = operator_new__((long)iVar7 << 3);
  plVar2[10] = (long)pvVar3;
  if (0 < (int)plVar2[0xb]) {
    lVar6 = 0;
    iVar7 = 0;
    while( true ) {
      puVar5 = (undefined8 *)((long)pvVar3 + lVar6);
      uVar4 = (**(code **)(**(long **)(*(long *)(this + 0x50) + lVar6) + 0x30))();
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 8;
      lVar1 = plVar2[0xb];
      *puVar5 = uVar4;
      if ((int)lVar1 <= iVar7) break;
      pvVar3 = (void *)plVar2[10];
    }
  }
  *(undefined4 *)(plVar2 + 1) = *(undefined4 *)(this + 8);
  *(undefined4 *)((long)plVar2 + 0xc) = *(undefined4 *)(this + 0xc);
  lVar6 = (**(code **)(*plVar2 + 0x68))(plVar2);
  plVar2[6] = lVar6;
  plVar2[7] = in_XMM1_Qa;
  lVar6 = (**(code **)(*plVar2 + 0x70))(plVar2);
  plVar2[8] = lVar6;
  plVar2[9] = in_XMM1_Qa;
  return plVar2;
}

