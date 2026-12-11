
/* ==== FUN_004464d5 @ 004464d5 ==== 
 * signature: int __stdcall FUN_004464d5(short * param_1, char * param_2, int param_3, int * param_4)
 * body: 004464d5-0044658d
 */

int FUN_004464d5(short *param_1,char *param_2,int param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_144 [264];
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar2 == 0) {
    sVar1 = FUN_004b44ab(DAT_0052e5d8,(byte *)0x0,param_3 != 0);
    if ((sVar1 != 0) && (param_2 != (char *)0x0)) {
      uVar3 = FUN_004637d5();
      *(undefined4 *)
       (*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + -0x13e + *DAT_0052b1c0) =
           uVar3;
      FUN_0044ba85(param_2,(char *)local_144);
      FUN_0041724f(sVar1,local_144);
    }
    *param_4 = (int)sVar1;
    if (sVar1 == 0) {
      iVar2 = -0x7ffbfffe;
    }
    FUN_0044b90a((int)local_3c);
  }
  return iVar2;
}


