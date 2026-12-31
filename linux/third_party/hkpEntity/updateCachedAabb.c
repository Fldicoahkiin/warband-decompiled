// hkpEntity::updateCachedAabb()  Linux 0x1252e90

/* hkpEntity::updateCachedAabb() */

void __thiscall hkpEntity::updateCachedAabb(hkpEntity *this)

{
  hkpEntity *local_10 [2];
  
  if ((*(long *)(this + 0x10) != 0) && (*(long *)(this + 0x20) != 0)) {
    local_10[0] = this;
    hkpEntityAabbUtil::entityBatchRecalcAabb
              (*(hkpCollisionInput **)(*(long *)(this + 0x10) + 0xb8),local_10,1);
  }
  return;
}

