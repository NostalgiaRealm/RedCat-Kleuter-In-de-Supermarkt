
/* ==== FUN_10004800 @ 10004800 ==== 
 * signature: undefined __stdcall FUN_10004800(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 10004800-10004855
 */

void FUN_10004800(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000482c,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}


