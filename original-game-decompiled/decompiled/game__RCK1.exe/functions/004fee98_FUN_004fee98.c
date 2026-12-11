
/* ==== FUN_004fee98 @ 004fee98 ==== 
 * signature: ushort * __stdcall FUN_004fee98(short param_1, ushort * param_2, int param_3)
 * body: 004fee98-004feedf
 */

ushort * FUN_004fee98(short param_1,ushort *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *extraout_EAX;
  ushort *puVar2;
  
  FUN_004e1365(0x57494e44,param_1);
  puVar1 = (undefined4 *)*extraout_EAX;
  puVar2 = FUN_004fe455((HWND)0x0,param_2,puVar1,(byte *)((int)puVar1 + 0x12),
                        *(byte *)((int)puVar1 + 10),*(ushort *)(puVar1 + 2),param_3,
                        *(undefined1 *)(puVar1 + 3),*(undefined4 *)((int)puVar1 + 0xe));
  FUN_004e1f56((int)extraout_EAX);
  return puVar2;
}


