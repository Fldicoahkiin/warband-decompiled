// hkpJobQueueUtils::popCollideJob(hkJobQueue&, hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry&, hkJobQueue::JobQueueEntry&)  Linux 0x128d780

/* hkpJobQueueUtils::popCollideJob(hkJobQueue&, hkJobQueue::DynamicData*,
   hkJobQueue::JobQueueEntry&, hkJobQueue::JobQueueEntry&) */

undefined8
hkpJobQueueUtils::popCollideJob
          (hkJobQueue *param_1,DynamicData *param_2,JobQueueEntry *param_3,JobQueueEntry *param_4)

{
  JobQueueEntry JVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  bool bVar11;
  
  if ((param_3 < param_4 + 0x10) && (param_4 < param_3 + 0x10)) {
    uVar6 = *(undefined4 *)(param_3 + 4);
    uVar4 = *(undefined4 *)(param_3 + 8);
    uVar5 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)param_4 = *(undefined4 *)param_3;
    *(undefined4 *)(param_4 + 4) = uVar6;
    *(undefined4 *)(param_4 + 8) = uVar4;
    *(undefined4 *)(param_4 + 0xc) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0x14);
    uVar4 = *(undefined4 *)(param_3 + 0x18);
    uVar5 = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(param_4 + 0x14) = uVar6;
    *(undefined4 *)(param_4 + 0x18) = uVar4;
    *(undefined4 *)(param_4 + 0x1c) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0x24);
    uVar4 = *(undefined4 *)(param_3 + 0x28);
    uVar5 = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_4 + 0x24) = uVar6;
    *(undefined4 *)(param_4 + 0x28) = uVar4;
    *(undefined4 *)(param_4 + 0x2c) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0x34);
    uVar4 = *(undefined4 *)(param_3 + 0x38);
    uVar5 = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(param_4 + 0x34) = uVar6;
    *(undefined4 *)(param_4 + 0x38) = uVar4;
    *(undefined4 *)(param_4 + 0x3c) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0x44);
    uVar4 = *(undefined4 *)(param_3 + 0x48);
    uVar5 = *(undefined4 *)(param_3 + 0x4c);
    *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_3 + 0x40);
    *(undefined4 *)(param_4 + 0x44) = uVar6;
    *(undefined4 *)(param_4 + 0x48) = uVar4;
    *(undefined4 *)(param_4 + 0x4c) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0x54);
    uVar4 = *(undefined4 *)(param_3 + 0x58);
    uVar5 = *(undefined4 *)(param_3 + 0x5c);
    *(undefined4 *)(param_4 + 0x50) = *(undefined4 *)(param_3 + 0x50);
    *(undefined4 *)(param_4 + 0x54) = uVar6;
    *(undefined4 *)(param_4 + 0x58) = uVar4;
    *(undefined4 *)(param_4 + 0x5c) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 100);
    uVar4 = *(undefined4 *)(param_3 + 0x68);
    uVar5 = *(undefined4 *)(param_3 + 0x6c);
    *(undefined4 *)(param_4 + 0x60) = *(undefined4 *)(param_3 + 0x60);
    *(undefined4 *)(param_4 + 100) = uVar6;
    *(undefined4 *)(param_4 + 0x68) = uVar4;
    *(undefined4 *)(param_4 + 0x6c) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0x74);
    uVar4 = *(undefined4 *)(param_3 + 0x78);
    uVar5 = *(undefined4 *)(param_3 + 0x7c);
    *(undefined4 *)(param_4 + 0x70) = *(undefined4 *)(param_3 + 0x70);
    *(undefined4 *)(param_4 + 0x74) = uVar6;
    *(undefined4 *)(param_4 + 0x78) = uVar4;
    *(undefined4 *)(param_4 + 0x7c) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0x8c);
    uVar4 = *(undefined4 *)(param_3 + 0x84);
    uVar5 = *(undefined4 *)(param_3 + 0x88);
    *(undefined4 *)(param_4 + 0x80) = *(undefined4 *)(param_3 + 0x80);
    *(undefined4 *)(param_4 + 0x84) = uVar4;
    *(undefined4 *)(param_4 + 0x88) = uVar5;
    *(undefined4 *)(param_4 + 0x8c) = uVar6;
    uVar6 = *(undefined4 *)(param_3 + 0x94);
    uVar4 = *(undefined4 *)(param_3 + 0x98);
    uVar5 = *(undefined4 *)(param_3 + 0x9c);
    *(undefined4 *)(param_4 + 0x90) = *(undefined4 *)(param_3 + 0x90);
    *(undefined4 *)(param_4 + 0x94) = uVar6;
    *(undefined4 *)(param_4 + 0x98) = uVar4;
    *(undefined4 *)(param_4 + 0x9c) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0xa4);
    uVar4 = *(undefined4 *)(param_3 + 0xa8);
    uVar5 = *(undefined4 *)(param_3 + 0xac);
    *(undefined4 *)(param_4 + 0xa0) = *(undefined4 *)(param_3 + 0xa0);
    *(undefined4 *)(param_4 + 0xa4) = uVar6;
    *(undefined4 *)(param_4 + 0xa8) = uVar4;
    *(undefined4 *)(param_4 + 0xac) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0xb4);
    uVar4 = *(undefined4 *)(param_3 + 0xb8);
    uVar5 = *(undefined4 *)(param_3 + 0xbc);
    *(undefined4 *)(param_4 + 0xb0) = *(undefined4 *)(param_3 + 0xb0);
    *(undefined4 *)(param_4 + 0xb4) = uVar6;
    *(undefined4 *)(param_4 + 0xb8) = uVar4;
    *(undefined4 *)(param_4 + 0xbc) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0xc4);
    uVar4 = *(undefined4 *)(param_3 + 200);
    uVar5 = *(undefined4 *)(param_3 + 0xcc);
    *(undefined4 *)(param_4 + 0xc0) = *(undefined4 *)(param_3 + 0xc0);
    *(undefined4 *)(param_4 + 0xc4) = uVar6;
    *(undefined4 *)(param_4 + 200) = uVar4;
    *(undefined4 *)(param_4 + 0xcc) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0xd4);
    uVar4 = *(undefined4 *)(param_3 + 0xd8);
    uVar5 = *(undefined4 *)(param_3 + 0xdc);
    *(undefined4 *)(param_4 + 0xd0) = *(undefined4 *)(param_3 + 0xd0);
    *(undefined4 *)(param_4 + 0xd4) = uVar6;
    *(undefined4 *)(param_4 + 0xd8) = uVar4;
    *(undefined4 *)(param_4 + 0xdc) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0xe4);
    uVar4 = *(undefined4 *)(param_3 + 0xe8);
    uVar5 = *(undefined4 *)(param_3 + 0xec);
    *(undefined4 *)(param_4 + 0xe0) = *(undefined4 *)(param_3 + 0xe0);
    *(undefined4 *)(param_4 + 0xe4) = uVar6;
    *(undefined4 *)(param_4 + 0xe8) = uVar4;
    *(undefined4 *)(param_4 + 0xec) = uVar5;
    uVar6 = *(undefined4 *)(param_3 + 0xf4);
    uVar4 = *(undefined4 *)(param_3 + 0xf8);
    uVar5 = *(undefined4 *)(param_3 + 0xfc);
    *(undefined4 *)(param_4 + 0xf0) = *(undefined4 *)(param_3 + 0xf0);
    *(undefined4 *)(param_4 + 0xf4) = uVar6;
    *(undefined4 *)(param_4 + 0xf8) = uVar4;
    *(undefined4 *)(param_4 + 0xfc) = uVar5;
  }
  else {
    uVar7 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)param_4 = *(undefined8 *)param_3;
    *(undefined8 *)(param_4 + 8) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_4 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_4 + 0x18) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(param_4 + 0x28) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(param_4 + 0x38) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x48);
    *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(param_3 + 0x40);
    *(undefined8 *)(param_4 + 0x48) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x58);
    *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(param_3 + 0x50);
    *(undefined8 *)(param_4 + 0x58) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x68);
    *(undefined8 *)(param_4 + 0x60) = *(undefined8 *)(param_3 + 0x60);
    *(undefined8 *)(param_4 + 0x68) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x78);
    *(undefined8 *)(param_4 + 0x70) = *(undefined8 *)(param_3 + 0x70);
    *(undefined8 *)(param_4 + 0x78) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x88);
    *(undefined8 *)(param_4 + 0x80) = *(undefined8 *)(param_3 + 0x80);
    *(undefined8 *)(param_4 + 0x88) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0x98);
    *(undefined8 *)(param_4 + 0x90) = *(undefined8 *)(param_3 + 0x90);
    *(undefined8 *)(param_4 + 0x98) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0xa8);
    *(undefined8 *)(param_4 + 0xa0) = *(undefined8 *)(param_3 + 0xa0);
    *(undefined8 *)(param_4 + 0xa8) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0xb8);
    *(undefined8 *)(param_4 + 0xb0) = *(undefined8 *)(param_3 + 0xb0);
    *(undefined8 *)(param_4 + 0xb8) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 200);
    *(undefined8 *)(param_4 + 0xc0) = *(undefined8 *)(param_3 + 0xc0);
    *(undefined8 *)(param_4 + 200) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0xd8);
    *(undefined8 *)(param_4 + 0xd0) = *(undefined8 *)(param_3 + 0xd0);
    *(undefined8 *)(param_4 + 0xd8) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0xe8);
    *(undefined8 *)(param_4 + 0xe0) = *(undefined8 *)(param_3 + 0xe0);
    *(undefined8 *)(param_4 + 0xe8) = uVar7;
    uVar7 = *(undefined8 *)(param_3 + 0xf8);
    *(undefined8 *)(param_4 + 0xf0) = *(undefined8 *)(param_3 + 0xf0);
    *(undefined8 *)(param_4 + 0xf8) = uVar7;
  }
  *(undefined8 *)(param_4 + 0x10) =
       *(undefined8 *)
        (*(long *)(**(long **)(param_3 + 0x20) + 0x40) + (ulong)*(ushort *)(param_4 + 8) * 8);
  JVar1 = *param_3;
  if (JVar1 == (JobQueueEntry)0xe) {
    bVar11 = ((ulong)param_4 & 1) != 0;
    uVar8 = 0xf8;
    if (bVar11) {
      *param_4 = (JobQueueEntry)0xe;
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
      uVar8 = 0xf7;
    }
    if (((ulong)param_4 & 2) != 0) {
      uVar3 = *(undefined2 *)param_3;
      uVar8 = uVar8 - 2;
      param_3 = param_3 + 2;
      *(undefined2 *)param_4 = uVar3;
      param_4 = param_4 + 2;
    }
    if (((ulong)param_4 & 4) != 0) {
      uVar6 = *(undefined4 *)param_3;
      uVar8 = uVar8 - 4;
      param_3 = param_3 + 4;
      *(undefined4 *)param_4 = uVar6;
      param_4 = param_4 + 4;
    }
    lVar10 = 0;
    for (uVar9 = (ulong)(uVar8 >> 3); uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined8 *)param_4 = *(undefined8 *)param_3;
      param_3 = param_3 + 8;
      param_4 = param_4 + 8;
    }
    if ((uVar8 & 4) != 0) {
      *(undefined4 *)param_4 = *(undefined4 *)param_3;
      lVar10 = 4;
    }
    if ((uVar8 & 2) != 0) {
      *(undefined2 *)(param_4 + lVar10) = *(undefined2 *)(param_3 + lVar10);
      lVar10 = lVar10 + 2;
    }
    if (bVar11) {
      param_4[lVar10] = param_3[lVar10];
    }
  }
  else if (JVar1 == (JobQueueEntry)0xf) {
    uVar2 = *(ushort *)(param_3 + 0x34);
    if (uVar2 < *(ushort *)(param_3 + 0x32)) {
      *(short *)(param_3 + 0x30) = *(short *)(param_3 + 0x30) + 1;
      *(ushort *)(param_3 + 0x32) = *(ushort *)(param_3 + 0x32) - uVar2;
      *(ulong *)(param_3 + 0x38) = *(long *)(param_3 + 0x38) + (ulong)uVar2 * 8;
      *(ushort *)(param_4 + 0x32) = uVar2;
      return 1;
    }
  }
  else if (JVar1 == (JobQueueEntry)0xd) {
    uVar2 = *(ushort *)(param_3 + 0x34);
    if (uVar2 < *(ushort *)(param_3 + 0x32)) {
      *(short *)(param_3 + 0x30) = *(short *)(param_3 + 0x30) + 1;
      *(ushort *)(param_3 + 0x32) = *(ushort *)(param_3 + 0x32) - uVar2;
      *(ulong *)(param_3 + 0x38) = *(long *)(param_3 + 0x38) + (ulong)uVar2 * 8;
      *(ushort *)(param_4 + 0x32) = uVar2;
      *(undefined2 *)(param_4 + 0x58) = 0x3c0;
      return 1;
    }
  }
  return 0;
}

