// FUN_08841a5c @ 08841a5c (size 304)

void FUN_08841a5c(int param_1)

{
  undefined1 uVar1;
  
  FUN_08806918();
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  *(undefined2 *)(param_1 + 0x3f8) = 0;
  *(undefined2 *)(param_1 + 0x3fa) = 0;
  *(undefined1 *)(param_1 + 0x400) = 0;
  *(undefined1 *)(param_1 + 0x401) = 0;
  *(undefined1 *)(param_1 + 0x402) = 0;
  *(undefined1 *)(param_1 + 0x403) = 0;
  *(undefined1 *)(param_1 + 0x404) = 0;
  *(undefined2 *)(param_1 + 0x3fc) = 0;
  *(undefined2 *)(param_1 + 0x3fe) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x3d5) = 0;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined1 *)(param_1 + 0x3d1) = 0;
  *(undefined1 *)(param_1 + 0x3d2) = 0;
  *(undefined1 *)(param_1 + 0x326) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  *(undefined1 *)(param_1 + 0x324) = 0;
  *(undefined1 *)(param_1 + 0x325) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x3bc) = 0;
  *(undefined1 *)(param_1 + 0x3d4) = 0;
  *(undefined1 *)(param_1 + 0x327) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0x40666666;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined2 *)(param_1 + 0x66) = 0x4000;
  FUN_089267d8(param_1 + 0xf0);
  *(int *)(param_1 + 0x2fc) = DAT_089f2a00 + 0x144;
  uVar1 = FUN_0883e1a8(param_1);
  *(undefined1 *)(param_1 + 0x3d8) = uVar1;
  if (*(byte *)(param_1 + 0x3d8) < 3) {
    *(undefined4 *)(param_1 + 0x390) = 0xbe19999a;
  }
  else {
    *(undefined4 *)(param_1 + 0x390) = 0xbd9fbe77;
  }
  FUN_0883e204(param_1);
  *(undefined1 *)(param_1 + 0x328) = 0;
  return;
}

