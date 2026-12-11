
/* ==== FUN_004fbbf9 @ 004fbbf9 ==== 
 * signature: undefined __stdcall FUN_004fbbf9(int param_1, undefined4 * param_2)
 * body: 004fbbf9-004fbcbd
 */

void FUN_004fbbf9(int param_1,undefined4 *param_2)

{
  short *psVar1;
  undefined4 uVar2;
  short *psVar3;
  
  uVar2 = FUN_004d77ad();
  psVar1 = (short *)(param_1 + 4);
  psVar3 = (short *)(param_1 + 2);
  *param_2 = uVar2;
  FUN_004ded2f(*psVar3 + 1,*psVar1 + -9);
  FUN_004deb38(*psVar3 + 7,*psVar1 + -3);
  FUN_004deb38(*psVar3 + 0xd,*psVar1 + -9);
  FUN_004deb38(*psVar3 + 10,*psVar1 + -9);
  FUN_004deb38(*psVar3 + 10,*psVar1 + -0xd);
  FUN_004deb38(*psVar3 + 4,*psVar1 + -0xd);
  FUN_004deb38(*psVar3 + 4,*psVar1 + -9);
  FUN_004deb38(*psVar3 + 1,*psVar1 + -9);
  FUN_004d75e5();
  return;
}


