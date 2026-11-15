// FUN_08837de4 @ 08837de4 (size 172)

undefined4 FUN_08837de4(int param_1,int param_2)

{
  int iVar1;
  
  if ((((*(short *)(param_2 + 0x314) != 0) && (*(char *)(param_2 + 0x31d) != '\0')) &&
      (iVar1 = FUN_08837d98(param_1,*(undefined4 *)(param_2 + 8)), iVar1 == 0)) &&
     (*(short *)(&DAT_089ae230 +
                (uint)*(byte *)(param_1 + 0x31c) * 0x92 + (uint)*(byte *)(param_2 + 0x31c) * 2) != 0
     )) {
    return 1;
  }
  return 0;
}

