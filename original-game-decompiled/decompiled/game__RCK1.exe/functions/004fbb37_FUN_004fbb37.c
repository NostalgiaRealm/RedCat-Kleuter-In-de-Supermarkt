
/* ==== FUN_004fbb37 @ 004fbb37 ==== 
 * signature: undefined __stdcall FUN_004fbb37(short * param_1, undefined4 * param_2)
 * body: 004fbb37-004fbbf8
 */

void FUN_004fbb37(short *param_1,undefined4 *param_2)

{
  short *psVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_004d77ad();
  psVar1 = param_1 + 1;
  *param_2 = uVar2;
  FUN_004ded2f(*psVar1 + 1,*param_1 + 8);
  FUN_004deb38(*psVar1 + 7,*param_1 + 2);
  FUN_004deb38(*psVar1 + 0xd,*param_1 + 8);
  FUN_004deb38(*psVar1 + 10,*param_1 + 8);
  FUN_004deb38(*psVar1 + 10,*param_1 + 0xc);
  FUN_004deb38(*psVar1 + 4,*param_1 + 0xc);
  FUN_004deb38(*psVar1 + 4,*param_1 + 8);
  FUN_004deb38(*psVar1 + 1,*param_1 + 8);
  FUN_004d75e5();
  return;
}


