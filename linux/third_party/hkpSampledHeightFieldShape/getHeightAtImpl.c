// hkpSampledHeightFieldShape::getHeightAtImpl(int, int) const  Linux 0x1213430

/* hkpSampledHeightFieldShape::getHeightAtImpl(int, int) const */

float hkpSampledHeightFieldShape::getHeightAtImpl(int param_1,int param_2)

{
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,local_218,0x200);
  hkOstream::operator<<((hkOstream *)ahStack_238,"You must implement getHeightAtImpl!");
  hkErrorFwd::messageWarning
            (0x4b50036b,local_218,
             "Shape/HeightField/SampledHeightField/hkpSampledHeightFieldShape.cpp",0x6a);
  hkErrStream::~hkErrStream(ahStack_238);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0.0;
}

