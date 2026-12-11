
/* ==== FUN_00407bbd @ 00407bbd ==== 
 * signature: undefined __stdcall FUN_00407bbd(undefined4 param_1, char param_2)
 * body: 00407bbd-00407cb7
 */

void FUN_00407bbd(undefined4 param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined *local_8;
  
  FUN_0041632e(param_1);
  if (DAT_0052f748 == 0) {
    FUN_004dda4b(&local_8);
    FUN_004e006e(DAT_00532b4e);
    uVar2 = FUN_00415e6e(param_1);
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_00417827(param_1);
      FUN_004e0172((undefined2 *)(iVar3 + 0x26),0,0,200,0x14);
      *(undefined4 *)(iVar3 + 0x1e) = DAT_00532aee;
      *(undefined2 *)(iVar3 + 0x22) = DAT_00532af2;
      puVar1 = (undefined4 *)(iVar3 + 0x10);
      *(undefined1 *)(iVar3 + 0xe) = 3;
      FUN_0046be00();
      puVar4 = FUN_004f3876((undefined4 *)(iVar3 + 0x26),(undefined4 *)(iVar3 + 0x26));
      *puVar1 = puVar4;
      FUN_0046be00();
      FUN_004fb23a(param_1,'\x01');
      *(undefined2 *)(iVar3 + 0x1c) = 1;
      *(undefined2 *)(*(int *)*puVar1 + 0x3a) = 1;
      if ((*(byte *)(iVar3 + 0x31) & 4) != 0) {
        *(undefined2 *)(*(int *)*puVar1 + 0x48) = 0xffff;
      }
      FUN_004f05d6((int *)*puVar1);
      if (param_2 == '\0') {
        FUN_00435af9((undefined4 *)(*(int *)*puVar1 + 0x3e));
      }
      else {
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(*(int *)*puVar1 + 0x3e);
      }
      *(undefined2 *)(iVar3 + 0x32) = 0;
      *(undefined1 *)(iVar3 + 0x19) = 0;
      *(undefined1 *)(iVar3 + 0x18) = 0;
      *(undefined1 *)(iVar3 + 0x1a) = 0;
    }
    FUN_004e006e(local_8);
  }
  return;
}


