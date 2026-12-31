// hkpTriggerVolume::bodyOrderForArrays(hkpRigidBody const*, hkpRigidBody const*)  Linux 0x132e600

/* hkpTriggerVolume::bodyOrderForArrays(hkpRigidBody const*, hkpRigidBody const*) */

undefined4 hkpTriggerVolume::bodyOrderForArrays(hkpRigidBody *param_1,hkpRigidBody *param_2)

{
  return CONCAT31((int3)(*(uint *)(param_2 + 0x134) >> 8),
                  *(uint *)(param_1 + 0x134) < *(uint *)(param_2 + 0x134));
}

