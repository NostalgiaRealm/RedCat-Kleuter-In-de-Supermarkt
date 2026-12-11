
/* ==== FUN_00481a8a @ 00481a8a ==== 
 * signature: undefined __stdcall FUN_00481a8a(int * param_1, uint * param_2)
 * body: 00481a8a-00481b09
 */

void FUN_00481a8a(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort local_10 [2];
  int local_c;
  undefined4 local_8;
  
  if ((param_2 == (uint *)0x0) && (param_2 = (uint *)FUN_00481a76(param_1), param_2 == (uint *)0x0))
  {
    return;
  }
  if ((short)DAT_00535d0a == 2) {
    uVar1 = FUN_00483f83(2,8,(int *)local_10);
    if ((char)uVar1 != '\0') {
      puVar2 = FUN_004731d9(param_2,local_10[0],'\0',(ushort *)0x0);
      if (puVar2 == (ushort *)0x0) {
        FUN_00483ed6(2,0);
      }
      else {
        local_c = *(int *)puVar2;
        local_8 = *(undefined4 *)(puVar2 + 2);
        FUN_0048353d(&local_c);
        FUN_00483e1a(&local_c);
      }
    }
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


