
/* ==== FUN_004b6311 @ 004b6311 ==== 
 * signature: undefined4 __stdcall FUN_004b6311(undefined4 param_1, undefined4 param_2, uint param_3, LONG param_4, char * param_5, uint * param_6)
 * body: 004b6311-004b6384
 */

undefined4
FUN_004b6311(undefined4 param_1,undefined4 param_2,uint param_3,LONG param_4,char *param_5,
            uint *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  uVar3 = *param_6;
  uVar4 = 0;
  FUN_005120c0(param_3,param_4,0);
  do {
    if (uVar3 == 0) {
LAB_004b6374:
      *param_6 = uVar4;
      return local_8;
    }
    uVar1 = 0xf000;
    if (uVar3 < 0xf001) {
      uVar1 = uVar3;
    }
    iVar2 = FUN_00512180(param_3,param_5,uVar1);
    if (iVar2 == -1) {
      local_8 = FUN_004ac899();
      goto LAB_004b6374;
    }
    uVar3 = uVar3 - iVar2;
    param_5 = param_5 + iVar2;
    uVar4 = uVar4 + iVar2;
  } while( true );
}


