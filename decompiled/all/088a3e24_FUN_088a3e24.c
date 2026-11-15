// FUN_088a3e24 @ 088a3e24 (size 516)

void FUN_088a3e24(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  short *psVar5;
  
  FUN_088a6be4();
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b2a28 + iVar2);
  pcVar4 = (code *)(&PTR_FUN_089b2a2c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b2a2a + iVar2) != 0) {
    psVar5 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089b2a2a + iVar2) * 8);
    pcVar4 = *(code **)(psVar5 + 2);
    iVar3 = iVar3 + *psVar5;
  }
  (*pcVar4)(iVar3);
  if ((*(char *)(param_1 + 0x25) == '\x05') || (*(char *)(param_1 + 0x25) == '\x06')) {
    if (DAT_08a27852 == '\0') {
      *(undefined2 *)(param_1 + 0x316) = 6;
    }
    else {
      *(undefined2 *)(param_1 + 0x316) = 10;
    }
  }
  else if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 6;
  }
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 0x10) != 0) {
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xb,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
  }
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 0x20) != 0) {
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),10,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xb,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),0xc,0x8000000);
  }
  switch(*(undefined2 *)(param_1 + 0xdc)) {
  case 0xf:
  case 0x18:
  case 0x1a:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x2c:
  case 0x2d:
  case 0x34:
  case 0x37:
  case 0x38:
    FUN_088a3624(param_1);
    break;
  default:
    FUN_088a3670(param_1);
  }
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 8) != 0) {
    FUN_08804544(param_1,0x3008f);
  }
  FUN_088a6d14(param_1);
  return;
}

