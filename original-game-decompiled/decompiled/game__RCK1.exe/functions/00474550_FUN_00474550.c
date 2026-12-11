
/* ==== FUN_00474550 @ 00474550 ==== 
 * signature: short __stdcall FUN_00474550(int param_1, uint * param_2, int param_3, char param_4)
 * body: 00474550-0047460c
 */

short FUN_00474550(int param_1,uint *param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  short sVar5;
  short local_6;
  uint uVar6;
  
  FUN_004fd52e(param_2);
  FUN_00474863('\0',(int *)param_2);
  uVar4 = FUN_0042574a(param_1,param_3,param_2);
  uVar6 = uVar4 & 0xffff;
  sVar5 = (short)uVar4;
  FUN_00474863('\x01',(int *)param_2);
  if (sVar5 == 0) {
    local_6 = 0;
    iVar2 = *(int *)(*param_2 + 8);
    if (0 < iVar2) {
      do {
        puVar1 = (undefined4 *)(local_6 * 0xc + 0x60 + *param_2);
        puVar3 = (uint *)*puVar1;
        if ((((puVar3 != (uint *)0x0) && ((*(byte *)(*puVar3 + 0x26) & 0x80) == 0)) &&
            ((param_4 != '\0' || ((*(byte *)(puVar1 + 2) & 4) != 0)))) && (puVar1[1] != -1)) {
          FUN_004748c9('\0',(int *)puVar3);
          uVar4 = FUN_0042574a(param_1,puVar1[1],puVar3);
          uVar6 = uVar4 & 0xffff;
          FUN_004748c9('\x01',(int *)puVar3);
          if ((short)uVar4 != 0) {
            return (short)uVar4;
          }
        }
        sVar5 = (short)uVar6;
        local_6 = local_6 + 1;
      } while (local_6 < iVar2);
    }
  }
  return sVar5;
}


