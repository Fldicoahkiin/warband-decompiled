// rgl_intersect_bodies(rglBody_part const*, rglBody_part const*, int, rglIntersection*)  Linux 0xe58930

/* rgl_intersect_bodies(rglBody_part const*, rglBody_part const*, int, rglIntersection*) */

int rgl_intersect_bodies
              (rglBody_part *param_1,rglBody_part *param_2,int param_3,rglIntersection *param_4)

{
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_14 = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_intersect_parts(param_1,param_2,param_3,param_4,&local_14);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_14;
}

