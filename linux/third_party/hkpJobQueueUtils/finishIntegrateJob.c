// hkpJobQueueUtils::finishIntegrateJob(hkJobQueue&, hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry const&, hkJobQueue::JobQueueEntryInput&)  Linux 0x128dc50

/* hkpJobQueueUtils::finishIntegrateJob(hkJobQueue&, hkJobQueue::DynamicData*,
   hkJobQueue::JobQueueEntry const&, hkJobQueue::JobQueueEntryInput&) */

undefined8
hkpJobQueueUtils::finishIntegrateJob
          (hkJobQueue *param_1,DynamicData *param_2,JobQueueEntry *param_3,
          JobQueueEntryInput *param_4)

{
  int *piVar1;
  JobQueueEntryInput JVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  puVar8 = *(uint **)(param_3 + 0x18);
  switch(*param_3) {
  case (JobQueueEntry)0x1:
  case (JobQueueEntry)0x2:
    *puVar8 = *puVar8 - 1;
    if (*puVar8 == 0) {
      if (0 < (int)puVar8[0x2c]) {
        param_4[0x10] = (JobQueueEntryInput)0x3;
        param_4[0x11] = (JobQueueEntryInput)0x0;
        param_4[0x12] = (JobQueueEntryInput)0x2;
        *(undefined2 *)(param_4 + 0x14) = 0x30;
        *(undefined2 *)(param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
        *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
        uVar5 = *(undefined8 *)(param_3 + 0x20);
        *(undefined4 *)param_4 = 0;
        *(undefined8 *)(param_4 + 0x30) = uVar5;
        return 0;
      }
      goto switchD_0128dc6b_caseD_3;
    }
    break;
  case (JobQueueEntry)0x3:
switchD_0128dc6b_caseD_3:
    uVar5 = *(undefined8 *)(puVar8 + 0x26);
    param_4[0x12] = (JobQueueEntryInput)0x1;
    param_4[0x10] = (JobQueueEntryInput)0x4;
    param_4[0x11] = (JobQueueEntryInput)0x0;
    *(undefined2 *)(param_4 + 0x14) = 0x40;
    *(undefined2 *)(param_4 + 0x16) = 0xffff;
    *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
    *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
    *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(puVar8 + 0x1c);
    JVar2 = *(JobQueueEntryInput *)(puVar8 + 0x21);
    *(undefined8 *)(param_4 + 0x38) = uVar5;
    param_4[0x48] = JVar2;
    *puVar8 = puVar8[0x28];
    *(undefined4 *)param_4 = 0;
    param_4[0x12] = (JobQueueEntryInput)0x1;
    return 0;
  case (JobQueueEntry)0x4:
    *puVar8 = *puVar8 - 1;
    if (*puVar8 == 0) {
      if ((char)puVar8[0x21] == '\0') {
        param_4[0x10] = (JobQueueEntryInput)0x7;
        param_4[0x11] = (JobQueueEntryInput)0x0;
        param_4[0x12] = (JobQueueEntryInput)0x1;
        *(undefined2 *)(param_4 + 0x14) = 0x40;
        *(undefined2 *)(param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
        *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
        *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(puVar8 + 0x10);
        uVar5 = *(undefined8 *)(puVar8 + 0x12);
        *(undefined4 *)param_4 = 0;
        *(undefined8 *)(param_4 + 0x48) = uVar5;
        *puVar8 = (uint)(ushort)puVar8[0x14];
      }
      else {
        param_4[0x12] = (JobQueueEntryInput)0x1;
        param_4[0x10] = (JobQueueEntryInput)0x6;
        param_4[0x11] = (JobQueueEntryInput)0x0;
        *(undefined2 *)(param_4 + 0x14) = 0x50;
        *(undefined2 *)(param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
        *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
        uVar5 = *(undefined8 *)(puVar8 + 8);
        *(undefined8 *)(param_4 + 0x38) = uVar5;
        iVar7 = (int)uVar5;
        *(int *)(param_4 + 0x44) = (int)*(undefined8 *)(puVar8 + 0x10) - iVar7;
        *(int *)(param_4 + 0x48) = (int)*(undefined8 *)(puVar8 + 0x16) - iVar7;
        *(int *)(param_4 + 0x4c) = (int)*(undefined8 *)(puVar8 + 0x18) - iVar7;
        *(uint *)(param_4 + 0x40) = puVar8[10];
        *(uint *)(param_4 + 0x50) = puVar8[0x1a];
        uVar6 = puVar8[0x1b];
        *(undefined4 *)param_4 = 0;
        *(uint *)(param_4 + 0x54) = uVar6;
        param_4[0x12] = (JobQueueEntryInput)('\x02' - (*(char *)((long)puVar8 + 0x85) == '\0'));
      }
      if (*(char *)((long)puVar8 + 0x31) == '\0') {
        return 0;
      }
      local_30 = *(undefined2 *)(param_4 + 0x18);
      local_38 = 5;
      local_37 = 0;
      local_36 = 2;
      local_34 = 0x30;
      local_28 = *(undefined8 *)(param_4 + 0x20);
      local_32 = 0xffff;
      local_20 = *(undefined8 *)(param_4 + 0x28);
      local_18 = *(undefined8 *)(param_4 + 0x30);
      hkJobQueue::addJobQueueLocked(param_1,param_2,&local_38,0);
      return 0;
    }
    break;
  case (JobQueueEntry)0x5:
    iVar7 = 1;
    goto LAB_0128dd95;
  case (JobQueueEntry)0x6:
    *(undefined1 *)(puVar8 + 0xc) = 1;
    break;
  case (JobQueueEntry)0x7:
    *puVar8 = *puVar8 - 1;
    if (*puVar8 == 0) {
      param_4[0x10] = (JobQueueEntryInput)0x8;
      param_4[0x11] = (JobQueueEntryInput)0x0;
      param_4[0x12] = (JobQueueEntryInput)0x1;
      *(undefined2 *)(param_4 + 0x14) = 0x50;
      *(undefined2 *)(param_4 + 0x16) = 0xffff;
      *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
      *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
      *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
      uVar5 = *(undefined8 *)(puVar8 + 0x2e);
      *(undefined4 *)(param_4 + 0x40) = 0;
      *(undefined4 *)(param_4 + 0x48) = 0;
      *(undefined4 *)param_4 = 0;
      *(undefined8 *)(param_4 + 0x50) = uVar5;
      *puVar8 = (uint)(ushort)puVar8[0x30];
      return 0;
    }
    break;
  case (JobQueueEntry)0x8:
    *puVar8 = *puVar8 - 1;
    if (*puVar8 == 0) {
      uVar6 = (uint)*(ushort *)(*(long *)(param_3 + 0x40) + 0x32);
      if (*(ushort *)(*(long *)(param_3 + 0x40) + 0x32) == 0) {
        if (*(int *)(param_3 + 0x38) + 1U < *(uint *)(param_3 + 0x34)) {
          param_4[0x10] = (JobQueueEntryInput)0x8;
          param_4[0x11] = (JobQueueEntryInput)0x0;
          param_4[0x12] = (JobQueueEntryInput)0x1;
          *(undefined2 *)(param_4 + 0x14) = 0x50;
          *(undefined2 *)(param_4 + 0x16) = 0xffff;
          *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
          *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
          *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
          *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
          *(undefined8 *)(param_4 + 0x10) = *(undefined8 *)param_3;
          *(undefined8 *)(param_4 + 0x18) = *(undefined8 *)(param_3 + 8);
          *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
          *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
          *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
          *(undefined8 *)(param_4 + 0x38) = *(undefined8 *)(param_3 + 0x28);
          *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(param_3 + 0x30);
          *(undefined8 *)(param_4 + 0x48) = *(undefined8 *)(param_3 + 0x38);
          *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(param_3 + 0x40);
          *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(*(long *)(param_3 + 0x40) + 0x38);
          *(int *)(param_4 + 0x48) = *(int *)(param_4 + 0x48) + 1;
          *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(puVar8 + 0x2e);
          uVar6 = (uint)(ushort)puVar8[0x30];
        }
        else {
          param_4[0x10] = (JobQueueEntryInput)0x9;
          param_4[0x11] = (JobQueueEntryInput)0x0;
          param_4[0x12] = (JobQueueEntryInput)0x1;
          *(undefined2 *)(param_4 + 0x14) = 0x50;
          *(undefined2 *)(param_4 + 0x16) = 0xffff;
          *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
          *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
          *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
          *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
          *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(puVar8 + 0x10);
          *(undefined8 *)(param_4 + 0x48) = *(undefined8 *)(puVar8 + 0x12);
          uVar3 = *(undefined4 *)(param_3 + 0x30);
          param_4[0x54] = (JobQueueEntryInput)0x0;
          *(undefined4 *)(param_4 + 0x50) = uVar3;
          uVar6 = (uint)*(ushort *)((long)puVar8 + 0x52);
        }
      }
      else {
        param_4[0x10] = (JobQueueEntryInput)0x8;
        param_4[0x11] = (JobQueueEntryInput)0x0;
        param_4[0x12] = (JobQueueEntryInput)0x1;
        *(undefined2 *)(param_4 + 0x14) = 0x50;
        *(undefined2 *)(param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
        *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
        *(undefined8 *)(param_4 + 0x10) = *(undefined8 *)param_3;
        *(undefined8 *)(param_4 + 0x18) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
        *(undefined8 *)(param_4 + 0x38) = *(undefined8 *)(param_3 + 0x28);
        *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(param_3 + 0x30);
        *(undefined8 *)(param_4 + 0x48) = *(undefined8 *)(param_3 + 0x38);
        *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(param_3 + 0x40);
        *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(*(long *)(param_3 + 0x40) + 0x38);
      }
LAB_0128dee1:
      *(undefined4 *)param_4 = 0;
      param_4[0x12] = (JobQueueEntryInput)0x1;
      *puVar8 = uVar6;
      return 0;
    }
    break;
  case (JobQueueEntry)0x9:
    *puVar8 = *puVar8 - 1;
    if (*puVar8 == 0) {
      if (param_3[0x44] == (JobQueueEntry)0x0) {
        param_4[0x10] = (JobQueueEntryInput)0x8;
        param_4[0x11] = (JobQueueEntryInput)0x0;
        param_4[0x12] = (JobQueueEntryInput)0x1;
        *(undefined2 *)(param_4 + 0x14) = 0x50;
        *(undefined2 *)(param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
        *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
        *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)(puVar8 + 0x2e);
        iVar7 = *(int *)(param_3 + 0x40);
        *(undefined4 *)(param_4 + 0x48) = 0;
        *(int *)(param_4 + 0x40) = iVar7 + 1;
        uVar6 = (uint)(ushort)puVar8[0x30];
      }
      else {
        param_4[0x10] = (JobQueueEntryInput)0xb;
        param_4[0x11] = (JobQueueEntryInput)0x0;
        param_4[0x12] = (JobQueueEntryInput)0x2;
        *(undefined2 *)(param_4 + 0x14) = 0x60;
        *(undefined2 *)(param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
        *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
        uVar5 = *(undefined8 *)(puVar8 + 0x2e);
        *(undefined2 *)(param_4 + 0x5a) = 0;
        *(undefined8 *)(param_4 + 0x38) = uVar5;
        *(short *)(param_4 + 0x58) = (short)puVar8[0x20];
        uVar5 = *(undefined8 *)(puVar8 + 8);
        param_4[0x60] = (JobQueueEntryInput)0x0;
        *(undefined8 *)(param_4 + 0x50) = uVar5;
        uVar6 = puVar8[0x28];
      }
      goto LAB_0128dee1;
    }
    break;
  case (JobQueueEntry)0xa:
    uVar6 = *puVar8 - 1;
    *puVar8 = uVar6;
    piVar1 = *(int **)(*(long *)(param_3 + 0x28) + 0x18);
    if (*piVar1 != 0) {
      *(undefined8 *)(piVar1 + 2) = *(undefined8 *)(puVar8 + 0xe);
      uVar6 = *puVar8;
      *(int **)(puVar8 + 0xe) = piVar1;
    }
    if (uVar6 == 0) {
      *(undefined1 *)(puVar8 + 0xc) = 1;
      return 1;
    }
    break;
  case (JobQueueEntry)0xb:
    if (*(int *)(param_3 + 0x4c) < 6) {
      puVar8[2] = 0;
      puVar8 = *(uint **)(param_3 + 0x18);
    }
    iVar7 = (*(ushort *)(param_3 + 0x48) - 1 >> 7) + 1;
LAB_0128dd95:
    puVar8 = puVar8 + 1;
    *puVar8 = *puVar8 - iVar7;
    if (*puVar8 == 0) {
      uVar5 = *(undefined8 *)(param_3 + 0x18);
      param_4[0x10] = (JobQueueEntryInput)0xc;
      param_4[0x11] = (JobQueueEntryInput)0x0;
      param_4[0x12] = (JobQueueEntryInput)0x2;
      *(undefined2 *)(param_4 + 0x14) = 0x30;
      *(undefined2 *)(param_4 + 0x16) = 0xffff;
      *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
      *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
      uVar4 = *(undefined8 *)(param_3 + 0x20);
      *(undefined8 *)(param_4 + 0x28) = uVar5;
      *(undefined2 *)(param_4 + 0x38) = 1;
      *(undefined4 *)param_4 = 0;
      *(undefined8 *)(param_4 + 0x30) = uVar4;
      return 0;
    }
    break;
  case (JobQueueEntry)0xd:
    if (*(long *)(param_3 + 0x28) != 0) {
      piVar1 = (int *)(*(long *)(param_3 + 0x28) + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        param_4[0x10] = (JobQueueEntryInput)0xe;
        param_4[0x11] = (JobQueueEntryInput)0x0;
        param_4[0x12] = (JobQueueEntryInput)0x2;
        *(undefined2 *)(param_4 + 0x14) = 0x30;
        *(undefined2 *)(param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
        *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_4 + 0x28) = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
        *(undefined2 *)(param_4 + 0x18) = *(undefined2 *)(param_3 + 8);
        uVar5 = *(undefined8 *)(param_3 + 0x28);
        *(undefined4 *)param_4 = 0;
        *(undefined8 *)(param_4 + 0x38) = uVar5;
        return 0;
      }
    }
  }
  return 1;
}

