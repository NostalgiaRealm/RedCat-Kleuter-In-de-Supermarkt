
/* ==== FUN_0047b8be @ 0047b8be ==== 
 * signature: undefined __stdcall FUN_0047b8be(int * param_1, int param_2)
 * body: 0047b8be-0047b923
 */

void FUN_0047b8be(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar2 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    piVar3 = (int *)(param_2 + 4);
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_0047b37c(param_1,&local_c,piVar3);
    if ((char)uVar1 == '\0') {
      *piVar3 = -1;
    }
    *piVar3 = *piVar3 + 1;
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


