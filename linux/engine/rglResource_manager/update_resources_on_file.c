// rglResource_manager::update_resources_on_file(rglString const&, int const&)  Linux 0xe40600

/* rglResource_manager::update_resources_on_file(rglString const&, int const&) */

undefined8 __thiscall
rglResource_manager::update_resources_on_file
          (rglResource_manager *this,rglString *param_1,int *param_2)

{
  process_stream(this,param_1,*param_2,true);
  return 0;
}

