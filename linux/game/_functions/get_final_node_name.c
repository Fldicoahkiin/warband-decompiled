// get_final_node_name(bool, int, bool)  Linux 0xe257b0

/* get_final_node_name(bool, int, bool) */

rglString * get_final_node_name(bool param_1,int param_2,bool param_3)

{
  char in_CL;
  undefined3 in_register_00000011;
  char cVar1;
  undefined7 in_register_00000039;
  rglString *this;
  
  this = (rglString *)CONCAT71(in_register_00000039,param_1);
  rglString::rglString(this,"postFX_final_");
                    /* try { // try from 00e257db to 00e2581e has its CatchHandler @ 00e25837 */
  rglString::append(this,'1' - ((char)param_2 == '\0'));
  rglString::append(this,'_');
  rglString::append(this,param_3 + '0');
  rglString::append(this,'_');
  if ((CONCAT31(in_register_00000011,param_3) == 0) || (cVar1 = '1', in_CL == '\0')) {
    cVar1 = '0';
  }
  rglString::append(this,cVar1);
  return this;
}

