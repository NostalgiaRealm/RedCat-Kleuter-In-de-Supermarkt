
/* ==== FUN_00401e91 @ 00401e91 ==== 
 * signature: undefined __stdcall FUN_00401e91(int * param_1, uint * param_2)
 * body: 00401e91-00401f43
 */

void FUN_00401e91(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  short sVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  
  iVar2 = *param_1;
  puVar1 = (undefined4 *)(iVar2 + 4);
  cVar3 = FUN_00401afc(*puVar1,'\0');
  if (cVar3 != '\0') {
    uVar6 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(ushort)*(byte *)(iVar2 + 1)) & 0xffff003f;
    sVar5 = (short)uVar6;
    if (sVar5 == 8) {
      FUN_00401db8(param_1,param_2);
    }
    else if (sVar5 == 9) {
      FUN_00401bab(param_1,param_2,1);
    }
    else {
      if (sVar5 == 0x20) {
        FUN_00406a1c((ushort)*(byte *)(iVar2 + 0x15));
      }
      else if (sVar5 == 0x21) {
        FUN_004dede3((undefined4 *)&DAT_00532b07);
      }
      else if (sVar5 == 0x23) {
        FUN_004dede3((undefined4 *)&DAT_00532b0d);
      }
      else if (sVar5 == 0x24) {
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),1);
      }
      piVar4 = (int *)FUN_00435b3e(*puVar1);
      FUN_00401b7c((uint *)param_1[2],param_2,piVar4,uVar6);
      FUN_00435b9f(*puVar1,'\0');
    }
  }
  return;
}


