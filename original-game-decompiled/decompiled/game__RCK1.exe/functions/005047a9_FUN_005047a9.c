
/* ==== FUN_005047a9 @ 005047a9 ==== 
 * signature: short __stdcall FUN_005047a9(void * param_1, undefined4 * param_2, uint param_3, uint param_4)
 * body: 005047a9-005047f4
 */

short FUN_005047a9(void *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = -0x6c;
  puVar2 = (undefined4 *)0x0;
  if (param_1 != (void *)0x0) {
    puVar2 = (undefined4 *)FUN_00504fa5(param_3,param_4);
    sVar1 = DAT_0052c568;
    if ((DAT_0052c568 == 0) && (param_3 != 0)) {
      FID_conflict__memcpy((void *)*puVar2,param_1,param_3);
    }
  }
  *param_2 = puVar2;
  return sVar1;
}


