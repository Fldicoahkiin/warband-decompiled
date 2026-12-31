// get_rgl_vec(hkVector4f const&)  Linux 0xe5bd80

/* get_rgl_vec(hkVector4f const&) */

undefined1  [16] get_rgl_vec(hkVector4f *param_1)

{
  long in_FS_OFFSET;
  
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return *(undefined1 (*) [16])param_1;
}

