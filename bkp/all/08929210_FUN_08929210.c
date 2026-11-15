// FUN_08929210 @ 08929210 (size 184)

/* WARNING: Removing unreachable block (ram,0x08929280) */
/* WARNING: Removing unreachable block (ram,0x08929228) */
/* WARNING: Removing unreachable block (ram,0x08929254) */
/* WARNING: Removing unreachable block (ram,0x089292ac) */

void FUN_08929210(uint param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  
  *param_5 = (float)(param_1 & 0xff);
  *param_5 = (float)(param_1 & 0xff) / 255.0;
  fVar1 = (float)(param_1 >> 8 & 0xff);
  *param_4 = fVar1;
  *param_4 = fVar1 / 255.0;
  fVar1 = (float)(param_1 >> 0x10 & 0xff);
  *param_3 = fVar1;
  *param_3 = fVar1 / 255.0;
  *param_2 = (float)(param_1 >> 0x18);
  *param_2 = (float)(param_1 >> 0x18) / 255.0;
  return;
}

