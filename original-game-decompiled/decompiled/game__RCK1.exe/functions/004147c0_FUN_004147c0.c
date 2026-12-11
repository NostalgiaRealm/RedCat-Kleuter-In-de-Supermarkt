
/* ==== FUN_004147c0 @ 004147c0 ==== 
 * signature: undefined __stdcall FUN_004147c0(uint * param_1, uint * param_2)
 * body: 004147c0-00414860
 */

void FUN_004147c0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int local_12c [70];
  undefined2 local_14 [4];
  undefined4 local_c;
  int local_8;
  
  FUN_004bc169(local_12c,(byte *)0x0,2,0x104);
  puVar1 = (uint *)FUN_00504cda(4);
  iVar2 = FUN_004e9a49(puVar1,0x52475054,&local_8);
  if (iVar2 == 4) {
    FUN_004a9151((void *)*puVar1,&local_c,4);
  }
  else {
    local_c = DAT_005297c8;
  }
  FUN_00504cea(puVar1);
  uVar3 = FUN_00468993(param_1,param_2,2,local_12c,0,'\x01',local_c,2,local_14);
  if (((char)uVar3 != '\0') && (DAT_0052f748 == 0)) {
    uVar5 = *param_1;
    piVar4 = (int *)FUN_00417827(uVar5);
    FUN_004187d2(piVar4,uVar5);
  }
  return;
}


