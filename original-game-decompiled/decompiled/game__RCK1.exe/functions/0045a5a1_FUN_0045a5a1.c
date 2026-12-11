
/* ==== FUN_0045a5a1 @ 0045a5a1 ==== 
 * signature: bool __stdcall FUN_0045a5a1(undefined * param_1, int * param_2)
 * body: 0045a5a1-0045a5e9
 */

bool FUN_0045a5a1(undefined *param_1,int *param_2)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  
  if (param_1 == (undefined *)0x0) {
    bVar1 = false;
  }
  else {
    pbVar2 = (byte *)FUN_004bb1f0(param_2);
    uVar3 = FUN_0045ab93(pbVar2);
    bVar1 = FUN_004bbf9a(param_2);
    if ((!bVar1) && ((short)uVar3 < 1)) {
      bVar1 = FUN_0045a5ea(param_1,param_2);
    }
  }
  return bVar1;
}


