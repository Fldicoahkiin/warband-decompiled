// hkpSampledHeightFieldShape::getTriangleFlipImpl() const  Linux 0x12133b0

/* hkpSampledHeightFieldShape::getTriangleFlipImpl() const */

undefined8 hkpSampledHeightFieldShape::getTriangleFlipImpl(void)

{
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,local_218,0x200);
  hkOstream::operator<<((hkOstream *)ahStack_238,"You must implement getTriangleFlipImpl!");
  hkErrorFwd::messageWarning
            (0x4b50036c,local_218,
             "Shape/HeightField/SampledHeightField/hkpSampledHeightFieldShape.cpp",0x70);
  hkErrStream::~hkErrStream(ahStack_238);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

