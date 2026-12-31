// Achievement_manager::check_combinational_achievements()  Linux 0xfdc820

/* Achievement_manager::check_combinational_achievements() */

void __thiscall Achievement_manager::check_combinational_achievements(Achievement_manager *this)

{
  Achievement_manager AVar1;
  
  if (this[0x34d8] == (Achievement_manager)0x0) {
    if (this[0x1018] == (Achievement_manager)0x0) {
      if (this[0x10d8] == (Achievement_manager)0x0) goto LAB_00fdc8b8;
      AVar1 = this[0x3298];
    }
    else {
      AVar1 = this[0x3298];
    }
    if ((((AVar1 != (Achievement_manager)0x0) && (this[0xdd8] != (Achievement_manager)0x0)) &&
        ((this[0xb98] != (Achievement_manager)0x0 || (this[0x3418] != (Achievement_manager)0x0))))
       && ((this[0x3d50] != (Achievement_manager)0x0 && (rgl_config._208_4_ == 0)))) {
      FUN_00fdcaf0(this,0x45,0);
    }
  }
  if ((((this[0x3598] == (Achievement_manager)0x0) && (this[0x1018] != (Achievement_manager)0x0)) &&
      (this[0x22d8] != (Achievement_manager)0x0)) &&
     (((this[0x2098] != (Achievement_manager)0x0 || (this[0x1a98] != (Achievement_manager)0x0)) &&
      ((this[0x3058] != (Achievement_manager)0x0 &&
       ((this[0x3d50] != (Achievement_manager)0x0 && (rgl_config._208_4_ == 0)))))))) {
    FUN_00fdcaf0(this,0x46,0);
  }
LAB_00fdc8b8:
  if ((((((this[0x3658] == (Achievement_manager)0x0) && (this[0x7d8] != (Achievement_manager)0x0))
        && (this[0x4d8] != (Achievement_manager)0x0)) &&
       ((this[0xf58] != (Achievement_manager)0x0 && (this[0x2c98] != (Achievement_manager)0x0)))) &&
      (this[0x3d50] != (Achievement_manager)0x0)) && (rgl_config._208_4_ == 0)) {
    FUN_00fdcaf0(this,0x47,0);
  }
  if (((this[0x3718] == (Achievement_manager)0x0) && (this[0x31d8] != (Achievement_manager)0x0)) &&
     (((this[0x2bd8] != (Achievement_manager)0x0 &&
       (((this[0xf58] != (Achievement_manager)0x0 && (this[0x2b18] != (Achievement_manager)0x0)) &&
        (this[0x3d50] != (Achievement_manager)0x0)))) && (rgl_config._208_4_ == 0)))) {
    FUN_00fdcaf0(this,0x48,0);
  }
  if ((((((this[0x37d8] == (Achievement_manager)0x0) && (this[0x1c18] != (Achievement_manager)0x0))
        && ((this[0x1258] != (Achievement_manager)0x0 || (this[0x1018] != (Achievement_manager)0x0))
           )) && ((this[0x31d8] != (Achievement_manager)0x0 &&
                  (this[0x1618] != (Achievement_manager)0x0)))) &&
      (this[0x3d50] != (Achievement_manager)0x0)) && (rgl_config._208_4_ == 0)) {
    FUN_00fdcaf0(this,0x49,0);
  }
  if ((((this[0x3898] == (Achievement_manager)0x0) && (this[0xdd8] != (Achievement_manager)0x0)) &&
      (this[0x3118] != (Achievement_manager)0x0)) &&
     (((this[0x3358] != (Achievement_manager)0x0 && (this[0x958] != (Achievement_manager)0x0)) &&
      ((this[0x3d50] != (Achievement_manager)0x0 && (rgl_config._208_4_ == 0)))))) {
    FUN_00fdcaf0(this,0x4a,0);
    return;
  }
  return;
}

