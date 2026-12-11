
/* ==== FUN_00445d4a @ 00445d4a ==== 
 * signature: undefined4 __stdcall FUN_00445d4a(char * param_1, byte * param_2, int param_3)
 * body: 00445d4a-00445dbc
 */

undefined4 FUN_00445d4a(char *param_1,byte *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int local_224 [70];
  byte local_10c [264];
  
  FUN_004b9df2(param_1,local_10c,0x104);
  cVar1 = FUN_004ba178(local_224,local_10c,2,1,1,0x104);
  uVar2 = 0x80040006;
  if (cVar1 != '\0') {
    FUN_004ba899(local_224,local_10c,0x104);
    uVar2 = FUN_0044b9bc(local_10c,param_2,param_3);
  }
  return uVar2;
}


