// hkpSampledHeightFieldShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput const&, hkVector4f*) const  Linux 0x12134c0

/* hkpSampledHeightFieldShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput const&,
   hkVector4f*) const */

void hkpSampledHeightFieldShape::collideSpheres(CollideSpheresInput *param_1,hkVector4f *param_2)

{
  long in_FS_OFFSET;
  hkErrStream ahStack_238 [32];
  char local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream(ahStack_238,local_218,0x200);
  hkOstream::operator<<((hkOstream *)ahStack_238,"You must implement collideSpheres!");
  hkErrorFwd::messageWarning
            (0x4b50036a,local_218,
             "Shape/HeightField/SampledHeightField/hkpSampledHeightFieldShape.cpp",0x65);
  hkErrStream::~hkErrStream(ahStack_238);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

