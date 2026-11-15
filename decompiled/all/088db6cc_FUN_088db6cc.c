// FUN_088db6cc @ 088db6cc (size 328)

void FUN_088db6cc(int param_1)

{
  short *psVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  float fVar5;
  
  iVar4 = *(int *)(param_1 + 0x70);
  uVar2 = (uint)*(byte *)(param_1 + 0x24);
  if ((*(char *)(param_1 + 0x6b) == '\0') || (*(char *)(param_1 + 0x6b) == '\x02')) {
    if ((*(char *)(iVar4 + 0x24) != '\x01') || (*(char *)(iVar4 + 0x25) != '\x06')) {
      if (uVar2 == 0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
        uVar2 = (uint)*(byte *)(param_1 + 0x24);
      }
      else if (uVar2 == 1) {
        fVar5 = (float)*(int *)(param_1 + 0x9c);
        if (*(int *)(param_1 + 0x9c) < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0x10) = fVar5;
      }
    }
  }
  else if ((*(char *)(iVar4 + 0x24) != '\x01') || (*(char *)(iVar4 + 0x25) != '\a')) {
    if (uVar2 == 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      uVar2 = (uint)*(byte *)(param_1 + 0x24);
    }
    else if (uVar2 == 1) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      uVar2 = (uint)*(byte *)(param_1 + 0x24);
      fVar5 = (float)*(int *)(param_1 + 0x9c);
      if (*(int *)(param_1 + 0x9c) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      *(float *)(param_1 + 0x10) = fVar5;
    }
  }
  param_1 = param_1 + *(short *)(&DAT_089b4100 + uVar2 * 8);
  pcVar3 = (code *)(&PTR_FUN_089b4104)[uVar2 * 2];
  if (*(short *)(&DAT_089b4102 + uVar2 * 8) != 0) {
    psVar1 = (short *)(*(int *)(pcVar3 + param_1) + *(short *)(&DAT_089b4102 + uVar2 * 8) * 8);
    param_1 = param_1 + *psVar1;
    pcVar3 = *(code **)(psVar1 + 2);
  }
  (*pcVar3)(param_1);
  return;
}

