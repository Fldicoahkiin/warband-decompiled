// hkpSampledHeightFieldShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput const&, hkVector4f*) const  macOS 0x1008b4f10

void FUN_1008b4f10(void)

{
  undefined *puVar1;
  undefined1 local_240 [24];
  undefined1 local_228 [520];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1007f0e10(local_240,local_228,0x200);
  FUN_1008177c0(local_240,"You must implement collideSpheres!");
  FUN_1008121e0(0x4b50036a,local_228,
                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Physics2012/Collide/Shape/HeightField/SampledHeightField/hkpSampledHeightFieldShape.cpp"
                ,0x65);
  FUN_1007f0eb0(local_240);
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

