// hkJobQueue::processAllJobs(bool)  Linux 0x1386ce0

/* hkJobQueue::processAllJobs(bool) */

int __thiscall hkJobQueue::processAllJobs(hkJobQueue *this,bool param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  undefined8 *in_FS_OFFSET;
  byte local_148;
  byte local_147;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  iVar6 = getNextJob(this,&local_148,0);
  bVar5 = local_147;
  while (iVar6 == 0) {
    switch(bVar5) {
    case 0:
    case 1:
    case 0xd:
      pcVar7 = "TtPhysics 2012";
      break;
    case 2:
      pcVar7 = "TtCollision Query";
      break;
    case 3:
      pcVar7 = "TtRayCast Query";
      break;
    case 4:
      pcVar7 = "TtAnimation Sample and Combine";
      break;
    case 5:
      pcVar7 = "TtAnimation Sample and Blend";
      break;
    case 6:
      pcVar7 = "TtAnimation Mapping";
      break;
    case 7:
      pcVar7 = "TtBehavior";
      break;
    case 8:
      pcVar7 = "TtCloth";
      break;
    case 9:
      pcVar7 = "TtDestruction";
      break;
    default:
      pcVar7 = "TtOther";
      break;
    case 0xb:
      pcVar7 = "TtCharacter Proxy";
      break;
    case 0xc:
      pcVar7 = "TtVehicle";
      break;
    case 0xe:
      pcVar7 = "TtUserJob";
    }
    lVar1 = *(long *)*in_FS_OFFSET;
    if ((param_1) && (puVar2 = *(undefined8 **)(lVar1 + 8), puVar2 < *(undefined8 **)(lVar1 + 0x18))
       ) {
      *puVar2 = pcVar7;
      uVar4 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar4;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
    plVar3 = *(long **)(this + 0x348);
    local_147 = bVar5;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x10))(plVar3,bVar5,local_148);
    }
    iVar6 = (**(code **)(*(long *)(this + (long)(int)(uint)bVar5 * 0x20 + 0x150) +
                        (ulong)local_148 * 8))(this,&local_148);
    plVar3 = *(long **)(this + 0x348);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x18))(plVar3,bVar5);
    }
    bVar5 = local_147;
    if ((param_1) && (puVar2 = *(undefined8 **)(lVar1 + 8), puVar2 < *(undefined8 **)(lVar1 + 0x18))
       ) {
      *puVar2 = &DAT_01448397;
      uVar4 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar4;
      *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
    }
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6;
}

