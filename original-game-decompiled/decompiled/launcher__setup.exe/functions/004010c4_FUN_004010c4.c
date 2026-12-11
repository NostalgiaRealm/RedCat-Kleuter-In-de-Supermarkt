
/* ==== FUN_004010c4 @ 004010c4 ==== 
 * signature: int __cdecl FUN_004010c4(uint * param_1)
 * body: 004010c4-0040115f
 */

int __cdecl FUN_004010c4(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_0040545c;
  local_c = DAT_0040544c;
  FUN_00401d21(1,&local_8,&local_c);
  *param_1 = local_8 & 1;
  FUN_00401d6d(1,&local_8,(int *)&local_c);
  FUN_00401d21(2,&local_8,&local_c);
  uVar2 = local_8 & 3;
  FUN_00401d6d(2,&local_8,(int *)&local_c);
  DAT_0040545c = local_8;
  DAT_0040544c = local_c;
  if (uVar2 == 0) {
    iVar1 = FUN_004017b2();
  }
  else if (uVar2 == 1) {
    iVar1 = FUN_004018b5();
  }
  else if (uVar2 == 2) {
    iVar1 = FUN_004019a9();
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}


