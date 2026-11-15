// FUN_089519fc @ 089519fc (size 248)

void FUN_089519fc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x68) = 5;
  *(undefined1 *)(param_1 + 0x69) = 3;
  if (*(byte *)(param_1 + 0x6b) < 6) {
    *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6b);
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar1 = FUN_08806918(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    iVar1 = param_1 + 0xf0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    FUN_089267d8(iVar1);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    if ((*(ushort *)(param_1 + 0x70) & 1) != 0) {
      uVar2 = FUN_08922efc(&DAT_08a27878);
      if ((uVar2 & 1) == 0) {
        FUN_0894eac0(iVar1,param_1,0x9f,*(undefined2 *)(param_1 + 0x66),0xf);
      }
      else {
        FUN_0894eac0(iVar1,param_1,0x9f,*(undefined2 *)(param_1 + 0x66),0x1e);
      }
    }
  }
  return;
}

