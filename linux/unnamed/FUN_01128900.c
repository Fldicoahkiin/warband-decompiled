// FUN_01128900  Linux 0x1128900

void FUN_01128900(Plane *param_1,double *param_2)

{
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  hkcdPlanarGeometryPredicates::approximateIntersection(param_1,(hkIntVector *)&local_18);
  *param_2 = (double)local_18;
  param_2[1] = (double)local_14;
  param_2[2] = (double)local_10;
  param_2[3] = (double)local_c;
  return;
}

