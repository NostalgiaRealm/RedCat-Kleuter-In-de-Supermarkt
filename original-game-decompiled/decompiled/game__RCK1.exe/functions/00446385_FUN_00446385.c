
/* ==== FUN_00446385 @ 00446385 ==== 
 * signature: int __stdcall FUN_00446385(short * param_1, char * param_2, int * param_3)
 * body: 00446385-004463de
 */

int FUN_00446385(short *param_1,char *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  byte local_144 [264];
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar2 == 0) {
    FUN_0044ba85(param_2,(char *)local_144);
    sVar1 = FUN_00437f46(local_144);
    *param_3 = (int)sVar1;
    if (sVar1 == 0) {
      iVar2 = -0x7ffbf440;
    }
    FUN_0044b90a((int)local_3c);
  }
  return iVar2;
}


