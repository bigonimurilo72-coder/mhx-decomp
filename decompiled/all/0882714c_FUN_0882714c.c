// FUN_0882714c @ 0882714c (size 228)

undefined4 FUN_0882714c(undefined1 *param_1)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    iVar1 = FUN_08921ad8(&DAT_08a32360);
    if (iVar1 == 0) {
      FUN_08916944(&DAT_089f22e0);
      FUN_08916494(&DAT_089f22e0,2);
      FUN_088152b8(&DAT_08a32238,&DAT_089ac145);
      param_1[1] = param_1[1] + '\x01';
    }
  }
  else if (((byte)param_1[1] < 2) && (iVar1 = FUN_08815718(&DAT_08a32238), iVar1 != 0)) {
    FUN_08821548(&DAT_08a27828);
    *param_1 = 0;
    param_1[1] = 1;
  }
  FUN_08828410(param_1);
  FUN_088159dc(&DAT_08a32238);
  return 0;
}

