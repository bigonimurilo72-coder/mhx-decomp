// FUN_08930024 @ 08930024 (size 484)

/* WARNING: Removing unreachable block (ram,0x089300c8) */
/* WARNING: Removing unreachable block (ram,0x089300a0) */
/* WARNING: Removing unreachable block (ram,0x089300f0) */

void FUN_08930024(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  
  *(undefined1 *)(param_1 + 0x68) = 3;
  *(undefined1 *)(param_1 + 0x69) = 6;
  *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(param_1 + 0x6b);
  uVar1 = FUN_08922efc(&DAT_08a27878);
  uVar2 = FUN_08922efc(&DAT_08a27878);
  uVar3 = FUN_08922efc(&DAT_08a27878);
  iVar4 = FUN_08806918(param_1);
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880da5c(0x41000000,0,0x40800000,0,param_1,param_1 + 0x14c);
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    uVar5 = FUN_08922efc(&DAT_08a27878);
    uVar6 = 0xff00;
    *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    if ((uVar5 & 1) != 0) {
      uVar6 = 0;
    }
    *(undefined2 *)(param_1 + 100) = uVar6;
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * (float)(uVar1 % 0xb) * 0.1;
    if (*(char *)(param_1 + 0x6b) == '\x02') {
      *(float *)(param_1 + 0x48) = (float)(uVar2 % 0xb) * 0.1 * 3.0;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(float *)(param_1 + 0x4c) = (float)(uVar3 % 0xb) * 0.1 * 1.0;
  }
  return;
}

