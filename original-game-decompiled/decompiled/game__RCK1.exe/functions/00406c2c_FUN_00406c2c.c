
/* ==== FUN_00406c2c @ 00406c2c ==== 
 * signature: undefined __stdcall FUN_00406c2c(int * param_1, short param_2)
 * body: 00406c2c-00406cca
 */

void FUN_00406c2c(int *param_1,short param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1;
  uVar2 = *(byte *)(iVar1 + 1) & 0x3f;
  if (DAT_00532b38 == '\0') goto LAB_00406c96;
  if (9 < uVar2) {
    if (uVar2 == 0x20) {
      FUN_00406a1c((ushort)*(byte *)(iVar1 + 0x15));
    }
    else {
      if (uVar2 == 0x21) {
        puVar3 = (undefined4 *)&DAT_00532b07;
      }
      else {
        if (uVar2 != 0x23) goto LAB_00406c80;
        puVar3 = (undefined4 *)&DAT_00532b0d;
      }
      FUN_004dede3(puVar3);
    }
  }
LAB_00406c80:
  FUN_004b9570((ushort)*(byte *)(iVar1 + 2));
  FUN_004b95ae((ushort)*(byte *)(iVar1 + 3));
LAB_00406c96:
  FUN_00406a5f(param_1[5],(undefined4 *)param_1[2],*(byte *)(iVar1 + 0x16) & 0xf,uVar2 + 8,param_2,
               '\0');
  if (DAT_00532b38 != '\0') {
    FUN_00435a1b();
  }
  return;
}


