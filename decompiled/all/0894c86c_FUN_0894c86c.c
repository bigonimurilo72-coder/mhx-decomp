// FUN_0894c86c @ 0894c86c (size 516)

/* WARNING: Removing unreachable block (ram,0x0894c9c0) */
/* WARNING: Removing unreachable block (ram,0x0894c984) */
/* WARNING: Removing unreachable block (ram,0x0894c9fc) */

void FUN_0894c86c(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  float fVar4;
  
  FUN_0880b9ec();
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined2 *)(param_1 + 0x62) = 0;
  bVar1 = *(byte *)(param_1 + 0x6a);
  *(undefined2 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (bVar1 < 10) {
    iVar2 = (int)((uint)bVar1 * 4) >> 2;
    switch(bVar1) {
    case 0:
    case 1:
      break;
    case 2:
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbc75c290;
      *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
      break;
    default:
      puVar3 = (&PTR_FUN_089bc204)[iVar2 * 3];
      *(float *)(param_1 + 0x44) = (float)puVar3 * 2.0;
      *(float *)(param_1 + 0x48) = *(float *)(&DAT_089bc208 + iVar2 * 0xc) * 2.0;
      *(float *)(param_1 + 0x4c) = (float)(&PTR_FUN_089bc20c)[iVar2 * 3] * 2.0;
      bVar1 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x44) = (float)puVar3 * 2.0 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
      fVar4 = *(float *)(param_1 + 0x48);
      bVar1 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x48) = fVar4 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
      fVar4 = *(float *)(param_1 + 0x4c);
      bVar1 = FUN_08922efc(&DAT_08a27878);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbdb851ec;
      *(undefined4 *)(param_1 + 0x5c) = 0x40200000;
      *(float *)(param_1 + 0x4c) = fVar4 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

