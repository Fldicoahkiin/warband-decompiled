// hkpContinuousSimulation::addToiEvent(hkpProcessCollisionOutput const&, hkpAgentNnEntry const&)  Linux 0x124f470

/* hkpContinuousSimulation::addToiEvent(hkpProcessCollisionOutput const&, hkpAgentNnEntry const&) */

void __thiscall
hkpContinuousSimulation::addToiEvent
          (hkpContinuousSimulation *this,hkpProcessCollisionOutput *param_1,hkpAgentNnEntry *param_2
          )

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  hkpProcessCollisionOutput *phVar6;
  hkpProcessCollisionOutput *phVar7;
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(uint *)(this + 0x48);
  if (uVar1 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
    hkErrStream::hkErrStream(ahStack_238,local_218,0x200);
    hkOstream::operator<<
              ((hkOstream *)ahStack_238,
               "TOI event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkpWorldCinfo::m_sizeOfToiEventQueue"
              );
    hkErrorFwd::messageWarning
              (-0xfcdcbac,local_218,"World/Simulation/Continuous/hkpContinuousSimulation.cpp",0x459)
    ;
    hkErrStream::~hkErrStream(ahStack_238);
  }
  else {
    puVar4 = (undefined4 *)((long)(int)uVar1 * 0x80 + *(long *)(this + 0x40));
    *(uint *)(this + 0x48) = uVar1 + 1;
    *puVar4 = *(undefined4 *)(param_1 + 0x3030);
    phVar6 = (hkpProcessCollisionOutput *)(puVar4 + 0x10);
    *(undefined1 *)(puVar4 + 2) =
         *(undefined1 *)
          (*(long *)(*(long *)(this + 0x10) + 200) + 0x2734 + (long)(char)param_2[0x10] * 0x40);
    puVar4[1] = *(undefined4 *)(param_1 + 0x3034);
    uVar2 = *(undefined8 *)(param_1 + 0x3018);
    *(undefined8 *)(puVar4 + 0x18) = *(undefined8 *)(param_1 + 0x3010);
    *(undefined8 *)(puVar4 + 0x1a) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x3028);
    *(undefined8 *)(puVar4 + 0x1c) = *(undefined8 *)(param_1 + 0x3020);
    *(undefined8 *)(puVar4 + 0x1e) = uVar2;
    *(long *)(puVar4 + 4) =
         *(long *)(param_2 + 0x18) + (long)*(char *)(*(long *)(param_2 + 0x18) + 0x20);
    *(long *)(puVar4 + 6) =
         *(long *)(param_2 + 0x20) + (long)*(char *)(*(long *)(param_2 + 0x20) + 0x20);
    *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(param_1 + 0x3050);
    *(undefined8 *)(puVar4 + 0xc) = *(undefined8 *)(param_1 + 0x3058);
    *(undefined8 *)(puVar4 + 0xe) = *(undefined8 *)(param_1 + 0x3060);
    *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(param_2 + 8);
    phVar7 = param_1 + 0x3068;
    if ((phVar7 < (hkpProcessCollisionOutput *)(puVar4 + 0x14)) && (phVar6 < param_1 + 0x3078)) {
      iVar3 = 7;
    }
    else {
      uVar2 = *(undefined8 *)(param_1 + 0x3070);
      *(undefined8 *)(puVar4 + 0x10) = *(undefined8 *)(param_1 + 0x3068);
      *(undefined8 *)(puVar4 + 0x12) = uVar2;
      iVar3 = 3;
      phVar6 = (hkpProcessCollisionOutput *)(puVar4 + 0x14);
      phVar7 = param_1 + 0x3078;
    }
    lVar5 = 0;
    do {
      *(undefined4 *)(phVar6 + lVar5) = *(undefined4 *)(phVar7 + lVar5);
      lVar5 = lVar5 + 4;
    } while (lVar5 != (ulong)(iVar3 - 1) * 4 + 4);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

