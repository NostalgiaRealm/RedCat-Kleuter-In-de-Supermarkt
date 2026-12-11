
/* ==== FUN_004a59f5 @ 004a59f5 ==== 
 * signature: undefined4 __stdcall FUN_004a59f5(int * param_1, int * param_2, uint param_3, int param_4)
 * body: 004a59f5-004a5a9c
 */

int FUN_004a59f5(int *param_1,int *param_2,uint param_3,int param_4)

{
  char cVar1;
  uint3 extraout_var;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_0045ca80(param_1,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    iVar2 = (uint)extraout_var << 8;
  }
  else {
    if ((param_3 & 0x100) != 0) {
      *(undefined1 *)((int)DAT_0052e5d8 + 0xa09) = 1;
    }
    uVar3 = FUN_004b330a();
    DAT_00536638 = *(short *)((short)uVar3 * 0x18 + 10 + *(int *)*DAT_0052e5d8) == 1;
    DAT_0052f70b = (param_3 & 2) != 0;
    DAT_00535e1c = DAT_0052f70b;
    *(undefined1 *)((int)DAT_0052e5d8 + 0x9da) = 0;
    *(undefined1 *)((int)DAT_0052e5d8 + 0x9db) = *(undefined1 *)((int)DAT_0052e5d8 + 0x9da);
    uVar3 = FUN_004a571a();
    iVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return iVar2;
}


