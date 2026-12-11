
/* ==== FUN_00414d97 @ 00414d97 ==== 
 * signature: undefined4 __stdcall FUN_00414d97(uint * param_1, uint * param_2, undefined4 param_3, int param_4)
 * body: 00414d97-00414dff
 */

undefined4 FUN_00414d97(uint *param_1,uint *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint3 extraout_var;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_00417896(param_3);
  uVar4 = 0;
  if (iVar2 != 0) {
    FUN_004ed0a3(param_1,(int)(short)param_3 << 0x10 | (int)param_3._2_2_);
    if ((*(char *)(iVar2 + 0xe) == '\x02') &&
       (cVar1 = FUN_00414b74(param_1,param_2,iVar2,param_3), cVar1 == '\0')) {
      return (uint)extraout_var << 8;
    }
    iVar3 = FUN_004179d8(iVar2,1);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = FUN_00414c53(param_1,param_2,param_3,iVar2,param_4);
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


