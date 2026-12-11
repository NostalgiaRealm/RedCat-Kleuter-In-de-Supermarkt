
/* ==== FUN_0048aa18 @ 0048aa18 ==== 
 * signature: undefined __stdcall FUN_0048aa18(int * param_1, uint * param_2)
 * body: 0048aa18-0048aa6f
 */

void FUN_0048aa18(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (undefined4 *)FUN_004910f2(param_2);
  if (puVar1 != (undefined4 *)0x0) {
    local_c = 0;
    local_10 = FUN_00504d10((int)puVar1);
    local_8 = local_10;
    if (param_1 != (int *)0x0) {
      FUN_00475c06(param_1,(int *)&local_c,(int *)&local_8,(byte *)*puVar1,(int *)&local_10);
    }
    FUN_00495f95((short *)param_2,local_c,local_8);
  }
  return;
}


