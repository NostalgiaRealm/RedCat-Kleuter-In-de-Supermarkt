
/* ==== FUN_0047b742 @ 0047b742 ==== 
 * signature: bool __stdcall FUN_0047b742(int * param_1, char param_2)
 * body: 0047b742-0047b797
 */

bool FUN_0047b742(int *param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00535d0a == 2) {
    iVar2 = *DAT_00535cfa + -0x10 + DAT_00535d02;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    bVar1 = FUN_0047b497(param_1,&local_c,param_2);
  }
  else {
    FUN_004825fe(0x16);
    bVar1 = false;
  }
  return bVar1;
}


