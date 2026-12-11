
/* ==== XMEM_LOCK16 @ 1000:0dd0 ==== 
 * signature: undefined4 __stdcall16far XMEM_LOCK16(undefined2 * param_1, undefined2 param_2)
 * body: 1000:0dd0-1000:0eb6
 */

undefined4 __stdcall16far XMEM_LOCK16(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined4 uVar3;
  undefined1 local_112 [256];
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1028;
  local_e._0_2_ = 0;
  local_e._2_2_ = 0;
  uVar2 = 0x1028;
  FUN_1000_0000();
  uVar1 = FUN_1000_08f6((int)param_1);
  local_a = uVar1;
  local_8 = uVar2;
  local_e = FUN_1010_0089();
  local_12 = (undefined2 *)CONCAT22(param_2,param_1);
  uVar3 = GETSELECTORLIMIT(0x1010,param_1[1],uVar1,uVar2);
  GETSELECTORBASE(0x1030,((undefined2 *)local_12)[1],uVar3);
  _WSPRINTF(0x1030,local_112);
  FUN_1000_0000();
  return CONCAT22(((undefined2 *)local_12)[1],*local_12);
}


