// rgl_compare_meshes_to_abc(rglMesh const*, rglMesh const*)  Linux 0xe449a0

/* rgl_compare_meshes_to_abc(rglMesh const*, rglMesh const*) */

uint rgl_compare_meshes_to_abc(rglMesh *param_1,rglMesh *param_2)

{
  uint uVar1;
  char *__s2;
  char *__s1;
  
  __s2 = (char *)rglString::char_p((rglString *)(param_2 + 8));
  __s1 = (char *)rglString::char_p((rglString *)(param_1 + 8));
  uVar1 = strcmp(__s1,__s2);
  return uVar1 >> 0x1f;
}

