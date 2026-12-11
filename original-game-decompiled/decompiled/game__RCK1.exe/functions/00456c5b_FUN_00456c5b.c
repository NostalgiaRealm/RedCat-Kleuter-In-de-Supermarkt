
/* ==== FUN_00456c5b @ 00456c5b ==== 
 * signature: int __stdcall FUN_00456c5b(int * param_1, int * param_2)
 * body: 00456c5b-00456cae
 */

int FUN_00456c5b(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  iVar1 = FUN_00456a56(param_1,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_004568bd(param_1,&local_8);
    if (iVar2 == 0) {
      uVar3 = FUN_00456cbf(local_8);
      if ((short)uVar3 == -200) {
        iVar2 = -0x7ffbffff;
      }
      else {
        *(undefined2 *)param_2 = 0xffff;
        *(short *)((int)param_2 + 2) = (short)uVar3;
      }
    }
  }
  return iVar2;
}


