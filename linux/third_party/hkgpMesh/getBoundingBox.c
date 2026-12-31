// hkgpMesh::getBoundingBox() const  Linux 0x13d86d0

/* hkgpMesh::getBoundingBox() const */

void hkgpMesh::getBoundingBox(void *result,hkgpMesh *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  plVar3 = *(long **)(this + 0x18);
  auVar8 = *(undefined1 (*) [16])(plVar3 + 4);
  uVar4 = auVar8._0_4_;
  uVar5 = auVar8._4_4_;
  uVar6 = auVar8._8_4_;
  uVar7 = auVar8._12_4_;
  auVar9 = auVar8;
  while( true ) {
    plVar3 = (long *)*plVar3;
    auVar1._4_4_ = uVar5;
    auVar1._0_4_ = uVar4;
    auVar1._8_4_ = uVar6;
    auVar1._12_4_ = uVar7;
    auVar8 = minps(auVar8,auVar1);
    auVar2._4_4_ = uVar5;
    auVar2._0_4_ = uVar4;
    auVar2._8_4_ = uVar6;
    auVar2._12_4_ = uVar7;
    auVar9 = maxps(auVar9,auVar2);
    if (plVar3 == (long *)0x0) break;
    uVar4 = *(undefined4 *)(plVar3 + 4);
    uVar5 = *(undefined4 *)((long)plVar3 + 0x24);
    uVar6 = *(undefined4 *)(plVar3 + 5);
    uVar7 = *(undefined4 *)((long)plVar3 + 0x2c);
  }
  *(undefined1 (*) [16])result = auVar8;
  *(undefined1 (*) [16])((long)result + 0x10) = auVar9;
  return;
}

