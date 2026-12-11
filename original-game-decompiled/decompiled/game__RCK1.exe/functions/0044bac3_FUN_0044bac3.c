
/* ==== FUN_0044bac3 @ 0044bac3 ==== 
 * signature: undefined4 __stdcall FUN_0044bac3(uint * param_1, char * param_2)
 * body: 0044bac3-0044baf9
 */

undefined4 FUN_0044bac3(uint *param_1,char *param_2)

{
  if (param_1 == (uint *)0x0) {
    param_2[1] = '\0';
    *param_2 = '\0';
  }
  else {
    FUN_005050ac(param_1);
    FUN_0044ba85((char *)*param_1,param_2);
    FUN_005050d2(param_1);
  }
  return 0;
}


