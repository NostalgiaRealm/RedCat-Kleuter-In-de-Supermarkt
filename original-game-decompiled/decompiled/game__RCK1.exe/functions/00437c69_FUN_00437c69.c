
/* ==== FUN_00437c69 @ 00437c69 ==== 
 * signature: undefined __stdcall FUN_00437c69(uint * param_1, uint * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00437c69-00437ce6
 */

void FUN_00437c69(uint *param_1,uint *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  
  sVar2 = FUN_0050506e(param_1);
  sVar3 = FUN_0050506e(param_2);
  puVar4 = (undefined4 *)FUN_0050471d((int)(short)(sVar2 + sVar3 + 2),1);
  puVar1 = param_4;
  *param_4 = puVar4;
  FID_conflict__memcpy((void *)*puVar4,&param_3,2);
  FID_conflict__memcpy((void *)(*(int *)*puVar1 + 2),(void *)*param_1,(int)sVar2);
  FID_conflict__memcpy((void *)(*(int *)*puVar1 + (int)sVar2 + 2),(void *)*param_2,(int)sVar3);
  return;
}


