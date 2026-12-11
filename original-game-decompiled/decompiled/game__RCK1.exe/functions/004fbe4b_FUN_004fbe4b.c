
/* ==== FUN_004fbe4b @ 004fbe4b ==== 
 * signature: undefined __stdcall FUN_004fbe4b(int param_1, undefined4 * param_2)
 * body: 004fbe4b-004fbf12
 */

void FUN_004fbe4b(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 local_2c [6];
  short local_26;
  short local_24;
  short sStack_22;
  uint *local_8;
  
  iVar1 = FUN_004fb9d0(local_2c,param_1,param_2);
  if (iVar1 != 0) {
    FUN_004d8234(&local_26);
    FUN_004d81b8(&local_26);
    FUN_004ded2f((short)_local_24,local_26 + 0xf);
    FUN_004deb38(local_24 + 0xf,local_26 + 0xf);
    FUN_004ded2f((short)_local_24,sStack_22 + -0x10);
    FUN_004deb38(local_24 + 0xf,sStack_22 + -0x10);
    FUN_004fbb37(&local_26,&local_8);
    FUN_004d7930((int *)local_8);
    FUN_004d77a1(local_8);
    FUN_004fbbf9((int)&local_26,&local_8);
    FUN_004d7930((int *)local_8);
    FUN_004d77a1(local_8);
    FUN_004fbddf((int)local_2c);
  }
  return;
}


