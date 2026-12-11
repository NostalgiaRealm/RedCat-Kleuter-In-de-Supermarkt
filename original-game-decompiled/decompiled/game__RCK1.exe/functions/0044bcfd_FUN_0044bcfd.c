
/* ==== FUN_0044bcfd @ 0044bcfd ==== 
 * signature: undefined4 __stdcall FUN_0044bcfd(short param_1, char * param_2, char * param_3)
 * body: 0044bcfd-0044bdf8
 */

undefined4 FUN_0044bcfd(short param_1,char *param_2,char *param_3)

{
  byte local_52c [264];
  byte local_424 [264];
  byte local_31c [264];
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_0043599c(0);
  FUN_00505281(local_424,0x2a30,1);
  FUN_00505281(local_10c,0x2a31,param_1);
  if (param_2 == (char *)0x0) {
    local_31c[1] = 0;
    local_31c[0] = 0;
  }
  else {
    FUN_0044ba85(param_2,(char *)local_31c);
  }
  FUN_004368ca(local_31c,&DAT_0052862c,local_10c);
  if (param_3 == (char *)0x0) {
    local_214[1] = 0;
    local_214[0] = 0;
  }
  else {
    FUN_0044ba85(param_3,(char *)local_214);
  }
  FUN_004368ca(local_214,&DAT_00528628,local_10c);
  FUN_004368ca(local_10c,&DAT_0052862c,local_424);
  local_52c[1] = 0;
  local_52c[0] = 0;
  FUN_00436b42(local_424,local_52c);
  FUN_004360a1(0x238c,(undefined *)0x0);
  return 0;
}


