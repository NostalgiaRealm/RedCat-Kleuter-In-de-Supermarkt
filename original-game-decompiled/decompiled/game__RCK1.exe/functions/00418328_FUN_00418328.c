
/* ==== FUN_00418328 @ 00418328 ==== 
 * signature: uint __stdcall FUN_00418328(int * param_1, int param_2)
 * body: 00418328-0041837f
 */

uint FUN_00418328(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint *local_8;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  piVar1 = (int *)*param_1;
  cVar2 = FUN_0041532a(piVar1);
  if (cVar2 == '\0') {
    uVar4 = FUN_004156e7(piVar1,&local_8);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_004182ae(param_1,param_2);
    }
    else {
      FUN_0050506e(local_8);
      bVar3 = FUN_00418233((int)param_1,local_8);
      uVar4 = CONCAT31(extraout_var,bVar3);
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


