
/* ==== FUN_00446461 @ 00446461 ==== 
 * signature: int __stdcall FUN_00446461(short * param_1, short param_2, char * param_3)
 * body: 00446461-004464d4
 */

int FUN_00446461(short *param_1,short param_2,char *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar2 == 0) {
    if (param_3 == (char *)0x0) {
      FUN_00438143(param_2,param_2);
    }
    else {
      uVar3 = FUN_00437d64(param_2);
      sVar4 = _strlen(param_3);
      sVar1 = 0x7fff;
      if (sVar4 < 0x7fff) {
        sVar4 = _strlen(param_3);
        sVar1 = (short)sVar4;
      }
      FUN_00438083((short)uVar3,param_3,sVar1);
    }
    FUN_0044b90a((int)local_3c);
  }
  return iVar2;
}


