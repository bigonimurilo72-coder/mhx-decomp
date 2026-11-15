// FUN_08938728 @ 08938728 (size 464)

/* WARNING: Removing unreachable block (ram,0x08938858) */
/* WARNING: Removing unreachable block (ram,0x089387e0) */
/* WARNING: Removing unreachable block (ram,0x0893881c) */
/* WARNING: Removing unreachable block (ram,0x08938894) */

void FUN_08938728(int param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  
  FUN_08806918();
  iVar2 = (uint)*(byte *)(param_1 + 0x6b) * 0xc;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(&DAT_089bb480 + iVar2);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(&DAT_089bb484 + iVar2);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(&DAT_089bb488 + iVar2);
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  fVar3 = *(float *)(param_1 + 0x44);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(float *)(param_1 + 0x44) = fVar3 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
  fVar3 = *(float *)(param_1 + 0x48);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(float *)(param_1 + 0x48) = fVar3 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
  fVar3 = *(float *)(param_1 + 0x4c);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(float *)(param_1 + 0x4c) = fVar3 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
  fVar3 = *(float *)(param_1 + 0x54);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(float *)(param_1 + 0x54) = fVar3 + ((float)bVar1 * 0.02 * 0.00390625 - 0.04);
  return;
}

