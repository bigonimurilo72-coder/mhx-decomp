// FUN_08948568 @ 08948568 (size 400)

void FUN_08948568(int param_1)

{
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 25.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x42200000,0x41c80000,0x41200000,param_1,param_1 + 0x324,&local_20);
  FUN_0880b414(param_1,param_1 + 0x324,0x17,0x17,0x17,0x17);
  FUN_0880b9ec(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  FUN_08948730(param_1,*(undefined2 *)(&DAT_089bbeb0 + (uint)*(byte *)(param_1 + 0x6b) * 2));
  FUN_08948730(param_1,*(undefined2 *)(&DAT_089bbebe + (uint)*(byte *)(param_1 + 0x6b) * 2));
  FUN_0894875c(param_1,*(undefined2 *)(&DAT_089bbeda + (uint)*(byte *)(param_1 + 0x6b) * 2));
  FUN_0894875c(param_1,*(undefined2 *)(&DAT_089bbee8 + (uint)*(byte *)(param_1 + 0x6b) * 2));
  FUN_0894875c(param_1,*(undefined2 *)(&DAT_089bbef6 + (uint)*(byte *)(param_1 + 0x6b) * 2));
  FUN_0894875c(param_1,*(undefined2 *)(&DAT_089bbecc + (uint)*(byte *)(param_1 + 0x6b) * 2));
  *(undefined2 *)(param_1 + 0x314) = 6;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

