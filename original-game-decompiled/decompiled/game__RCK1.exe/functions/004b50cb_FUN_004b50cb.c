
/* ==== FUN_004b50cb @ 004b50cb ==== 
 * signature: uint __stdcall FUN_004b50cb(int param_1, int param_2)
 * body: 004b50cb-004b5138
 */

uint FUN_004b50cb(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    uVar6 = 0x80040002;
    pbVar4 = (byte *)FUN_00504ffc(0x1002,2);
    if (pbVar4 != (byte *)0x0) {
      puVar5 = (undefined4 *)(iVar1 + 0x102c);
      FUN_004ba899((int *)*puVar5,pbVar4,0x1000);
      piVar2 = (int *)*puVar5;
      cVar3 = FUN_004ba178(piVar2,pbVar4,(short)piVar2[1],1,1,0x1000);
      FUN_00505024((uint)pbVar4);
      uVar6 = -(uint)(cVar3 == '\0') & 0x80040001;
    }
  }
  else {
    uVar6 = 0x80004001;
  }
  return uVar6;
}


