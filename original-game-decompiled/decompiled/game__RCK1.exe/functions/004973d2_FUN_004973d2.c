
/* ==== FUN_004973d2 @ 004973d2 ==== 
 * signature: uint * __stdcall FUN_004973d2(undefined4 param_1, uint * param_2)
 * body: 004973d2-004974d4
 */

uint * FUN_004973d2(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int local_6c [9];
  short local_48;
  undefined1 local_44 [14];
  char local_36;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  _memset(local_44,0,0x40);
  local_20 = 0;
  local_30 = param_1;
  local_2c = DAT_00532b3a;
  local_28 = DAT_00532b3e;
  local_36 = '\x02';
  local_24 = 0xe;
  iVar1 = FUN_00417f67(local_44,0x18,0,0);
  if (param_2 != (uint *)0x0) {
    iVar2 = FUN_0050506e(param_2);
    iVar1 = iVar1 + iVar2;
  }
  puVar3 = (uint *)FUN_004fd559(0x20,iVar1 + 0x40);
  if (puVar3 != (uint *)0x0) {
    *(undefined4 *)(*puVar3 + 0x12) = 0x4c7;
    *(int *)(*puVar3 + 0x16) = (int)local_36;
    uVar4 = FUN_00417f67(local_44,1,0,0);
    *(undefined4 *)(*puVar3 + 0x1a) = uVar4;
    FUN_0042253b(local_6c,puVar3,*(undefined4 *)(*puVar3 + 8));
    FUN_00417f67(local_44,2,local_6c,0);
    FUN_00417f67(local_44,4,local_6c,0);
    if (param_2 != (uint *)0x0) {
      FUN_004225c5(local_6c,0x56574c42,0x400,param_2,'\x01');
    }
    FUN_004fd614(puVar3);
    if ((local_48 != 0) && (puVar3 != (uint *)0x0)) {
      FUN_0050472d(puVar3);
      puVar3 = (uint *)0x0;
    }
  }
  return puVar3;
}


