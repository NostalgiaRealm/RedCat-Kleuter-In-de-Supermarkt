
/* ==== FUN_0044658e @ 0044658e ==== 
 * signature: int __stdcall FUN_0044658e(short * param_1, char * param_2, char * param_3, int * param_4)
 * body: 0044658e-00446648
 */

int FUN_0044658e(short *param_1,char *param_2,char *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBP;
  byte local_368 [264];
  byte local_260 [264];
  int local_158 [70];
  undefined1 local_40 [58];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = 0;
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    FUN_0044ba85(param_3,(char *)local_368);
    FUN_004bc169(local_158,local_368,2,0x104);
    iVar2 = FUN_004b4332(DAT_0052e5d8,local_158,&local_6);
    if (iVar2 == 0) {
      if (param_2 != (char *)0x0) {
        FUN_0044ba85(param_2,(char *)local_260);
        FUN_0041724f(local_6,local_260);
      }
      FUN_004b4653(DAT_0052e5d8,'\x01');
    }
    else {
      iVar1 = -0x7ffbfffa;
    }
    *param_4 = (int)local_6;
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}


