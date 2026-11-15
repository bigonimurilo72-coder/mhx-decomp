// FUN_0893c184 @ 0893c184 (size 496)

/* WARNING: Removing unreachable block (ram,0x0893c2d4) */
/* WARNING: Removing unreachable block (ram,0x0893c25c) */
/* WARNING: Removing unreachable block (ram,0x0893c298) */
/* WARNING: Removing unreachable block (ram,0x0893c310) */

void FUN_0893c184(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  float fVar4;
  
  puVar3 = (&PTR_DAT_089bb858)[(int)(*(byte *)(param_1 + 0x6b) & 0xf0) >> 4];
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  puVar2 = (undefined4 *)(puVar3 + (*(byte *)(param_1 + 0x6b) & 0xf) * 0xc);
  *(undefined4 *)(param_1 + 0x44) = *puVar2;
  *(undefined4 *)(param_1 + 0x48) = puVar2[1];
  *(undefined4 *)(param_1 + 0x4c) = puVar2[2];
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  fVar4 = *(float *)(param_1 + 0x44);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(float *)(param_1 + 0x44) = fVar4 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
  fVar4 = *(float *)(param_1 + 0x48);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(float *)(param_1 + 0x48) = fVar4 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
  fVar4 = *(float *)(param_1 + 0x4c);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(float *)(param_1 + 0x4c) = fVar4 + ((float)bVar1 * 0.5 * 0.00390625 - 1.0);
  fVar4 = *(float *)(param_1 + 0x54);
  bVar1 = FUN_08922efc(&DAT_08a27878);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(float *)(param_1 + 0x54) = fVar4 + ((float)bVar1 * 0.02 * 0.00390625 - 0.04);
  return;
}

