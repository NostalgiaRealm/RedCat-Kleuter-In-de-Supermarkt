
/* ==== FUN_0047b924 @ 0047b924 ==== 
 * signature: undefined __stdcall FUN_0047b924(int * param_1, undefined4 * param_2)
 * body: 0047b924-0047b997
 */

void FUN_0047b924(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar2 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_10 = *(int *)(iVar2 + 8);
    local_c = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = FUN_0047b37c(param_1,&local_10,&local_8);
    if ((char)uVar1 != '\0') {
      iVar2 = local_8 * 0x10 + *param_1;
      uVar1 = *(undefined4 *)(iVar2 + 0x18);
      *param_2 = *(undefined4 *)(iVar2 + 0x14);
      param_2[1] = uVar1;
    }
  }
  else {
    FUN_004825fe(0x16);
  }
  return;
}


