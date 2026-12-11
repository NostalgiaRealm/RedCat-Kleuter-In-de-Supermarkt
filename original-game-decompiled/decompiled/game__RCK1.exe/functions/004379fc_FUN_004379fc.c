
/* ==== FUN_004379fc @ 004379fc ==== 
 * signature: undefined2 __stdcall FUN_004379fc(uint * param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004379fc-00437a80
 */

undefined2 FUN_004379fc(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_0052f748 = 0;
  uVar1 = FUN_004bafce((int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0 +
                              -0x13a),param_2);
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_00417827(*param_1);
    *(undefined1 *)(iVar2 + 0xe) = 9;
    *(undefined4 *)(iVar2 + 0x20) = 0xe;
    *(undefined2 *)(iVar2 + 0x24) = 1;
    uVar1 = FUN_00437ad9(*param_1,param_4,param_2,1,0,(byte *)0x0);
    DAT_0052f748 = (undefined2)uVar1;
  }
  else {
    DAT_0052f748 = 0xfffa;
  }
  return DAT_0052f748;
}


