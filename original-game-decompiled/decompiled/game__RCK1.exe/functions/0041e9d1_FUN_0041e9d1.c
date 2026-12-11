
/* ==== FUN_0041e9d1 @ 0041e9d1 ==== 
 * signature: undefined __stdcall FUN_0041e9d1(int * param_1)
 * body: 0041e9d1-0041ea5b
 */

void FUN_0041e9d1(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int local_10;
  uint *local_c;
  undefined *local_8;
  
  FUN_00435af9((undefined4 *)((int)param_1 + 10));
  FUN_00407bbd(param_1[1],'\x01');
  iVar1 = FUN_004e9a49(0,0x54455854,&local_10);
  uVar2 = FUN_004fad94(iVar1);
  if ((char)uVar2 != '\0') {
    puVar3 = (uint *)FUN_004d8a9f();
    FUN_004dda4b(&local_8);
    FUN_004e006e(*(undefined **)(**(int **)(*param_1 + 0x10) + 0x52));
    FUN_004bef16((int *)puVar3,&local_c);
    FUN_0041e99d(*(int **)(*param_1 + 0x10));
    FUN_00436568(local_c);
    FUN_004e006e(local_8);
    FUN_004d89e6(puVar3);
  }
  return;
}


