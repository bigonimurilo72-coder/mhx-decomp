// FUN_088d7f48 @ 088d7f48 (size 144)

void FUN_088d7f48(int param_1)

{
  code *pcVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x24);
  if ((1 < *(byte *)(*(int *)(param_1 + 0x70) + 0x24)) && (uVar3 < 2)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    uVar3 = (uint)*(byte *)(param_1 + 0x24);
  }
  param_1 = param_1 + *(short *)(&DAT_089b4040 + uVar3 * 8);
  pcVar1 = (code *)(&PTR_FUN_089b4044)[uVar3 * 2];
  if (*(short *)(&DAT_089b4042 + uVar3 * 8) != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + param_1) + *(short *)(&DAT_089b4042 + uVar3 * 8) * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    param_1 = param_1 + *psVar2;
  }
  (*pcVar1)(param_1);
  return;
}

