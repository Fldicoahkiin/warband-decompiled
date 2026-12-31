// hkpContinuousSimulation::addToiEvent(hkpProcessCollisionOutput const&, hkpAgentNnEntry const&)  Windows 0x71ae60

void __thiscall FUN_0071ae60(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 local_200 [512];
  
  if (*(uint *)(param_1 + 0x34) == (*(uint *)(param_1 + 0x38) & 0x3fffffff)) {
    FUN_00651c90(local_200,0x200);
    FUN_00651600(
                "Toi event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkpWorldCinfo::m_sizeOfToiEventQueue"
                );
    (**(code **)(*DAT_02dad2d0 + 0xc))
              (1,0xf0323454,local_200,
               ".\\Dynamics\\World\\Simulation\\Continuous\\hkpContinuousSimulation.cpp",0x413);
    FUN_00651520();
    return;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x34) * 0x70 + *(int *)(param_1 + 0x30));
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *puVar1 = *(undefined4 *)(param_2 + 0x3030);
  *(undefined1 *)(puVar1 + 2) =
       *(undefined1 *)
        (*(char *)(param_3 + 0xc) * 0x40 + 0x1c34 + *(int *)(*(int *)(param_1 + 0xc) + 0x7c));
  puVar1[1] = *(undefined4 *)(param_2 + 0x3034);
  puVar1[0x14] = *(undefined4 *)(param_2 + 0x3010);
  puVar1[0x15] = *(undefined4 *)(param_2 + 0x3014);
  puVar1[0x16] = *(undefined4 *)(param_2 + 0x3018);
  puVar1[0x17] = *(undefined4 *)(param_2 + 0x301c);
  puVar1[0x18] = *(undefined4 *)(param_2 + 0x3020);
  puVar1[0x19] = *(undefined4 *)(param_2 + 0x3024);
  puVar1[0x1a] = *(undefined4 *)(param_2 + 0x3028);
  puVar1[0x1b] = *(undefined4 *)(param_2 + 0x302c);
  puVar1[3] = (int)*(char *)(*(int *)(param_3 + 0x10) + 0x10) + *(int *)(param_3 + 0x10);
  puVar1[4] = (int)*(char *)(*(int *)(param_3 + 0x14) + 0x10) + *(int *)(param_3 + 0x14);
  puVar1[6] = *(undefined4 *)(param_2 + 0x3050);
  puVar1[7] = *(undefined4 *)(param_2 + 0x3054);
  puVar1[8] = *(undefined4 *)(param_2 + 0x3058);
  puVar1[9] = *(undefined4 *)(param_2 + 0x305c);
  puVar1[10] = *(undefined4 *)(param_2 + 0x3060);
  puVar1[5] = *(undefined4 *)(param_3 + 8);
  puVar1[0xb] = *(undefined4 *)(param_2 + 0x3064);
  puVar1[0xc] = *(undefined4 *)(param_2 + 0x3068);
  puVar1[0xd] = *(undefined4 *)(param_2 + 0x306c);
  puVar1[0xe] = *(undefined4 *)(param_2 + 0x3070);
  puVar1[0xf] = *(undefined4 *)(param_2 + 0x3074);
  puVar1[0x10] = *(undefined4 *)(param_2 + 0x3078);
  puVar1[0x11] = *(undefined4 *)(param_2 + 0x307c);
  return;
}

