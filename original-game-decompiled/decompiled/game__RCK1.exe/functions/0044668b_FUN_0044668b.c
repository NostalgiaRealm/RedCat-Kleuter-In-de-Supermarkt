
/* ==== FUN_0044668b @ 0044668b ==== 
 * signature: int __stdcall FUN_0044668b(short * param_1, char * param_2, char param_3)
 * body: 0044668b-004466eb
 */

int FUN_0044668b(short *param_1,char *param_2,char param_3)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  byte local_144 [264];
  undefined1 local_3c [56];
  
  pbVar3 = (byte *)0x0;
  iVar2 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar2 == 0) {
    if (param_2 != (char *)0x0) {
      pbVar3 = local_144;
      FUN_0044ba85(param_2,(char *)local_144);
    }
    sVar1 = FUN_0045d90f(pbVar3,(int *)0x0,param_3);
    if (sVar1 != 0) {
      iVar2 = -0x7ffbf822;
    }
    FUN_0044b90a((int)local_3c);
  }
  return iVar2;
}


