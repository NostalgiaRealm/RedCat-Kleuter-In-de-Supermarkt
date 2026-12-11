
/* ==== FUN_10002ee0 @ 10002ee0 ==== 
 * signature: undefined __stdcall FUN_10002ee0(int param_1, int * param_2)
 * body: 10002ee0-10002f4f
 */

void FUN_10002ee0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  char local_208 [260];
  char local_104 [260];
  
  uVar1 = thunk_FUN_10002310(param_1,local_104,0x104);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*param_2 + 0x1c))(param_2,local_208,0x104);
    if (uVar1 == 0) {
      iVar2 = __strcmpi(local_104,local_208);
      uVar1 = (iVar2 == 0) - 1 & 0x80040006;
    }
  }
  thunk_FUN_100035d0(uVar1);
  return;
}


