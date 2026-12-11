
/* ==== FUN_00493316 @ 00493316 ==== 
 * signature: uint __stdcall FUN_00493316(uint * param_1, byte * param_2, char param_3)
 * body: 00493316-00493384
 */

uint FUN_00493316(uint *param_1,byte *param_2,char param_3)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte local_10c [264];
  
  bVar1 = FUN_00493945(param_1,local_10c);
  puVar2 = FUN_00492bba(param_1);
  uVar3 = FUN_00492a00(param_1,param_2,param_3);
  if ((short)uVar3 == 0) {
    if (bVar1) {
      FUN_004938f4(param_1,local_10c);
    }
    if (puVar2 != (uint *)0x0) {
      FUN_00492c18(param_1,puVar2);
    }
  }
  uVar4 = FUN_0050472d(puVar2);
  return CONCAT22((short)((uint)uVar4 >> 0x10),(short)uVar3);
}


