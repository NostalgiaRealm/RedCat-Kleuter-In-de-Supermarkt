
/* ==== FUN_0041512d @ 0041512d ==== 
 * signature: short __stdcall FUN_0041512d(undefined4 param_1, undefined4 param_2, char param_3, char * param_4)
 * body: 0041512d-0041518f
 */

short FUN_0041512d(undefined4 param_1,undefined4 param_2,char param_3,char *param_4)

{
  short sVar1;
  uint *puVar2;
  undefined4 uVar3;
  char local_5;
  
  local_5 = '\x01';
  sVar1 = 0;
  puVar2 = FUN_004ed027(1);
  if (puVar2 == (uint *)0x0) {
    sVar1 = -0x6c;
  }
  else {
    uVar3 = FUN_00414d97(puVar2,(uint *)0x0,param_2,0);
    local_5 = (char)uVar3;
    if (local_5 != '\0') {
      sVar1 = FUN_00414ee2((int *)puVar2,param_3,&local_5);
    }
  }
  if (puVar2 != (uint *)0x0) {
    FUN_004ed08c(puVar2);
  }
  *param_4 = local_5;
  return sVar1;
}


