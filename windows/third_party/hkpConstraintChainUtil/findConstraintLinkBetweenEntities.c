// hkpConstraintChainUtil::findConstraintLinkBetweenEntities(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpEntity*, hkpEntity*, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Windows 0x74a2a2

/* WARNING: Removing unreachable block (ram,0x0074a904) */
/* WARNING: Removing unreachable block (ram,0x0074aa34) */

undefined4 FUN_0074a2a2(void)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uStack00000004;
  uint uStack00000008;
  int iStack0000000c;
  int in_stack_00000010;
  int in_stack_00000018;
  undefined4 uStack00000020;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  int in_stack_00000038;
  undefined4 uStack0000003c;
  int in_stack_00000040;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined1 uStack00000054;
  undefined1 *in_stack_000000d4;
  uint in_stack_000000d8;
  uint in_stack_000000dc;
  undefined1 uStack000000e0;
  undefined1 *in_stack_00000160;
  int in_stack_00000164;
  undefined4 uStack00000168;
  undefined1 uStack0000016c;
  int in_stack_000001ec;
  undefined4 in_stack_000001f0;
  int in_stack_000001f4;
  int *in_stack_00000688;
  int *in_stack_00000694;
  int *in_stack_00000698;
  undefined1 auStackY_7ffffffe [2];
  int aiStackY_7ffffffc [536870905];
  
  uStack00000004 = 0;
  uStack00000008 = 0x80000000;
  FUN_00655ad0();
  iVar8 = 0;
  if (0 < in_stack_00000688[1]) {
    do {
      iVar7 = *(int *)(*in_stack_00000688 + iVar8 * 4);
      iVar6 = FUN_00655620();
      if (in_stack_00000018 < iVar6) {
        FUN_006555a0();
        uVar2 = *(undefined4 *)(iVar7 + 0x14);
        if (uStack00000004 == (uStack00000008 & 0x3fffffff)) {
          FUN_00645410();
        }
        *(undefined4 *)(uStack00000004 * 4) = uVar2;
        uStack00000004 = uStack00000004 + 1;
      }
      iVar6 = FUN_00655620();
      if (in_stack_00000018 < iVar6) {
        FUN_006555a0();
        uVar2 = *(undefined4 *)(iVar7 + 0x18);
        if (uStack00000004 == (uStack00000008 & 0x3fffffff)) {
          FUN_00645410();
        }
        *(undefined4 *)(uStack00000004 * 4) = uVar2;
        uStack00000004 = uStack00000004 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < in_stack_00000688[1]);
  }
  uVar4 = uStack00000004;
  if (0x20 < (int)uStack00000004) {
    FUN_00645390();
  }
  iVar8 = 0;
  if (0 < (int)uVar4) {
    iVar7 = 0;
    do {
      *(undefined4 *)((int)register0x00000010 + iVar7 + 0x284) = 0xffffffff;
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar8 < (int)uVar4);
  }
  in_stack_000000d4 = &uStack000000e0;
  uStack00000048 = &uStack00000054;
  uStack0000004c = 0;
  uStack00000050 = 0x80000020;
  in_stack_000000d8 = 0;
  in_stack_000000dc = 0x80000020;
  uStack00000030 = 0xffffffff;
  in_stack_00000034 = 0xffffffff;
  iVar8 = FUN_00655620();
  iVar8 = *(int *)(in_stack_00000010 + 4 + iVar8 * 8);
  iVar7 = FUN_00655620();
  iVar7 = *(int *)(in_stack_00000010 + 4 + iVar7 * 8);
  iVar6 = iVar8 * 0x10;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x284) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x288) = 0xffffffff;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x28c) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x290) = 0;
  iVar6 = iVar7 * 0x10;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x284) = 1;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x288) = 0xffffffff;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x28c) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x290) = 0;
  if (uStack0000004c == (uStack00000050 & 0x3fffffff)) {
    FUN_00645410();
  }
  *(int *)(uStack00000048 + uStack0000004c * 4) = iVar8;
  uStack0000004c = uStack0000004c + 1;
  if (in_stack_000000d8 == (in_stack_000000dc & 0x3fffffff)) {
    FUN_00645410();
  }
  *(int *)(in_stack_000000d4 + in_stack_000000d8 * 4) = iVar7;
  in_stack_000000d8 = in_stack_000000d8 + 1;
  in_stack_00000028 = 0;
  in_stack_00000160 = &uStack0000016c;
  in_stack_00000164 = 0;
  uStack00000168 = -0x7fffffe0;
  in_stack_000001ec = (int)register0x00000010 + 0x1f8;
  in_stack_000001f0 = 0;
  in_stack_000001f4 = -0x7fffffe0;
  bVar3 = false;
  iVar8 = 0;
  do {
    (&uStack00000030)[iVar8] = (&uStack00000030)[iVar8] + 1;
    in_stack_00000038 = 1 - iVar8;
    if ((int)(&uStack0000004c)[iVar8 * 0x23] <= (int)(&uStack00000030)[iVar8]) {
      if (-1 < in_stack_000001f4) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20();
      }
      if (-1 < uStack00000168) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20();
      }
      iVar8 = 1;
      puVar10 = &uStack00000168;
      do {
        piVar1 = puVar10 + -0x23;
        puVar10 = puVar10 + -0x23;
        if (-1 < *piVar1) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20();
        }
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
      FUN_00655b10();
      if (-1 < (int)uStack00000008) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20();
      }
      return 1;
    }
    piVar1 = &uStack00000048 + iVar8 * 0x23;
    in_stack_0000002c = *(int *)(*piVar1 + (&uStack00000030)[iVar8] * 4);
    in_stack_00000164 = 0;
    in_stack_000001f0 = 0;
    FUN_0074a180();
    iStack0000000c = 0;
    if (0 < in_stack_00000164) {
      do {
        if (bVar3) break;
        iVar7 = FUN_00655620();
        iVar5 = in_stack_00000038;
        iVar6 = in_stack_0000002c;
        iVar7 = *(int *)(in_stack_00000010 + 4 + iVar7 * 8);
        iVar9 = iVar7 * 0x10;
        if (*(int *)((int)register0x00000010 + iVar9 + 0x284) != iVar8) {
          if (*(int *)((int)register0x00000010 + iVar9 + 0x284) == in_stack_00000038) {
            (&uStack00000020)[iVar8] =
                 *(int *)((int)register0x00000010 + in_stack_0000002c * 0x10 + 0x290) + 1;
            iVar9 = *(int *)((int)register0x00000010 + iVar7 * 0x10 + 0x290);
            (&uStack0000003c)[iVar8] = iVar6;
            iVar8 = in_stack_000001ec;
            (&uStack00000020)[iVar5] = iVar9 + 1;
            (&uStack0000003c)[iVar5] = iVar7;
            in_stack_00000028 = *(undefined4 *)(iVar8 + iStack0000000c * 4);
            bVar3 = true;
            break;
          }
          if ((&uStack0000004c)[iVar8 * 0x23] == ((&uStack00000050)[iVar8 * 0x23] & 0x3fffffff)) {
            FUN_00645410();
          }
          *(int *)(*piVar1 + (&uStack0000004c)[iVar8 * 0x23] * 4) = iVar7;
          (&uStack0000004c)[iVar8 * 0x23] = (&uStack0000004c)[iVar8 * 0x23] + 1;
          iVar7 = (&uStack00000030)[iVar8];
          *(int *)((int)register0x00000010 + iVar9 + 0x284) = iVar8;
          *(undefined4 *)((int)register0x00000010 + iVar9 + 0x288) =
               *(undefined4 *)(*piVar1 + iVar7 * 4);
          *(undefined4 *)((int)register0x00000010 + iVar9 + 0x28c) =
               *(undefined4 *)(in_stack_000001ec + iStack0000000c * 4);
          *(int *)((int)register0x00000010 + iVar9 + 0x290) =
               *(int *)((int)register0x00000010 + in_stack_0000002c * 0x10 + 0x290) + 1;
        }
        iStack0000000c = iStack0000000c + 1;
      } while (iStack0000000c < in_stack_00000164);
    }
    iVar8 = in_stack_00000038;
    if (bVar3) {
      iVar8 = in_stack_00000024 + uStack00000020;
      in_stack_00000694[1] = 0;
      if ((int)(in_stack_00000694[2] & 0x3fffffffU) < iVar8) {
        FUN_00645390();
      }
      in_stack_00000694[1] = iVar8;
      in_stack_00000698[1] = 0;
      if ((int)(in_stack_00000698[2] & 0x3fffffffU) < iVar8) {
        FUN_00645390();
      }
      in_stack_00000698[1] = iVar8;
      iVar8 = uStack0000003c;
      iVar7 = uStack00000020;
      while (iVar7 = iVar7 + -1, 0 < iVar7) {
        *(undefined4 *)(*in_stack_00000694 + iVar7 * 4) = *(undefined4 *)(iVar8 * 4);
        *(undefined4 *)(*in_stack_00000698 + -4 + iVar7 * 4) =
             *(undefined4 *)((int)register0x00000010 + iVar8 * 0x10 + 0x28c);
        iVar8 = *(int *)((int)register0x00000010 + iVar8 * 0x10 + 0x288);
      }
      *(undefined4 *)*in_stack_00000694 = *(undefined4 *)(iVar8 * 4);
      iVar8 = uStack00000020 * 4;
      *(undefined4 *)(iVar8 + -4 + *in_stack_00000698) = in_stack_00000028;
      iVar7 = in_stack_00000040;
      iVar6 = in_stack_00000024;
      if (0 < in_stack_00000024) {
        do {
          *(undefined4 *)(iVar8 + *in_stack_00000694) = *(undefined4 *)(iVar7 * 4);
          *(undefined4 *)(iVar8 + *in_stack_00000698) =
               *(undefined4 *)((int)register0x00000010 + iVar7 * 0x10 + 0x28c);
          iVar8 = iVar8 + 4;
          iVar6 = iVar6 + -1;
          iVar7 = *(int *)((int)register0x00000010 + iVar7 * 0x10 + 0x288);
        } while (iVar6 != 0);
      }
      in_stack_00000698[1] = in_stack_00000698[1] + -1;
      if (-1 < in_stack_000001f4) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20();
      }
      if (-1 < uStack00000168) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20();
      }
      iVar8 = 1;
      puVar10 = &uStack00000168;
      do {
        piVar1 = puVar10 + -0x23;
        puVar10 = puVar10 + -0x23;
        if (-1 < *piVar1) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20();
        }
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
      FUN_00655b10();
      if (-1 < (int)uStack00000008) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20();
      }
      return 0;
    }
  } while( true );
}

