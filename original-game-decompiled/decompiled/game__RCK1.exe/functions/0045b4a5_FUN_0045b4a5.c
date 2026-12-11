
/* ==== FUN_0045b4a5 @ 0045b4a5 ==== 
 * signature: uint * __stdcall FUN_0045b4a5(undefined4 * param_1, int param_2)
 * body: 0045b4a5-0045b504
 */

uint * FUN_0045b4a5(undefined4 *param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = FUN_0045e46b(param_1,0x44524346,param_2);
    DAT_0052f748 = FUN_00426f30((int)param_1);
    if ((puVar2 == (uint *)0x0) || (cVar1 = FUN_0043636d(), cVar1 != '\0')) {
      puVar2 = FUN_0045e46b(param_1,0x56574346,param_2);
      DAT_0052f748 = FUN_00426f30((int)param_1);
    }
  }
  return puVar2;
}


