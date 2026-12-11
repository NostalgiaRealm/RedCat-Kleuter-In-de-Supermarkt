
/* ==== FUN_00506910 @ 00506910 ==== 
 * signature: uint __stdcall FUN_00506910(int param_1, uint param_2, char * param_3, uint param_4, byte * param_5)
 * body: 00506910-00506998
 */

uint FUN_00506910(int param_1,uint param_2,char *param_3,uint param_4,byte *param_5)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_c [3];
  
  if ((param_2 == 0) || (0xc < param_2)) {
    uVar2 = 0x8004002b;
  }
  else {
    pbVar1 = FUN_00508400(*(int **)(param_1 + 0xc),param_5);
    if (pbVar1 == (byte *)0x0) {
      return 0x80040002;
    }
    uVar2 = FUN_00506530(param_1,param_2,param_3,param_4,pbVar1,local_c);
    if (uVar2 == 0) {
      uVar3 = FUN_005061b0(param_1,(uint)pbVar1,local_c);
      return -(uint)((char)uVar3 == '\0') & 0x80040002;
    }
  }
  return uVar2;
}


