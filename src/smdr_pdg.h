/* Experimental reference values from Particle Data Group 2026. */

#ifndef _PDG_2026_H_
#define _PDG_2026_H_

/* Fermi decay constant. Table 1 in Physical Constants section of May 2026 RPP. 
   But note that we decrease it by a factor of (3/10) Mmu^2/MW^2, because
   we don't absorb the factor of (1 + (3/5) Mmu^2/MW^2) into the definition
   of GF, so that in our convention,
   1/tau_mu = GF^2 (other corrections) (1 + (3/5) Mmu^2/MW^2)
*/
SMDR_REAL SMDR_GFermi_EXPT =     0.000011663779;
SMDR_REAL SMDR_GFermi_EXPT_UNC = 0.000000000006;

/* Fine structure constant. Equation (10.19) of May 2026 RPP.
   This is 1/137.035999177
*/
SMDR_REAL SMDR_alpha_EXPT =     0.00729735256433;
SMDR_REAL SMDR_alpha_EXPT_UNC = 0.00000000000112;

/* MSbar at Q=MZ, top decoupled. Equation (9.25) of August 2025 RPP. */
SMDR_REAL SMDR_alphaS_MZ_EXPT =     0.1180;
SMDR_REAL SMDR_alphaS_MZ_EXPT_UNC = 0.0009;

/* MSbar at Q=MZ, top decoupled. Table 10.2 of May 2026 RPP, line 3 */
SMDR_REAL SMDR_s2W_MZ_EXPT =     0.23122;
SMDR_REAL SMDR_s2W_MZ_EXPT_UNC = 0.00004;

/* MSbar at Q=MZ, top decoupled. From 1/(127.930 +- 0.008),
   Section 10.2.2 of April 2024 RPP, two lines before equation (10.12). 
   Doesn't seem to have a direct counterpart in the May 2026 RPP,
   so this is not updated.
*/
SMDR_REAL SMDR_alpha_MZ_EXPT =     0.00781677;
SMDR_REAL SMDR_alpha_MZ_EXPT_UNC = 0.00000049;

/* Hadronic contribution to \alpha. Table 10.5 of May 2026 RPP,
   "Experimental value" column, gives 0.02758. Lots of values are given in 
   Table 10.1, but with no explicit claim for their average. More recent
   values from the lattice have not been included in the PDG average.
*/
SMDR_REAL SMDR_Delta_alpha_had_5_MZ_EXPT =     0.02760;
SMDR_REAL SMDR_Delta_alpha_had_5_MZ_EXPT_UNC = 0.00006;

/* Top-quark pole mass (from cross-section measurements). June 2025 pdgLive. 
   This is our weighted average between "Direct Measurements" and "Pole 
   mass from Cross-Section Measurements" 
*/
SMDR_REAL SMDR_Mt_EXPT =   172.4;
SMDR_REAL SMDR_Mt_EXPT_UNC = 0.6;

/* Higgs boson mass. November 2026 pdgLive is 125.13 +- 0.11. However, 
   November 2026 CMS average, not included in PDG, is lower at 
   125.065 +- 0.088. 
*/
SMDR_REAL SMDR_Mh_EXPT =   125.1;
SMDR_REAL SMDR_Mh_EXPT_UNC = 0.1;

/* Z-boson PDG convention mass. We deviate from PDG by using only LEP data. 
   Specifically, more recent hadron collider results with higher uncertainties
   from CDF and LHCb are excluded. */
SMDR_REAL SMDR_MZ_EXPT =    91.1876;
SMDR_REAL SMDR_MZ_EXPT_UNC = 0.0021;

/* W-boson PDG convention mass. November 2026 pdgLive. Excludes CDF. */
SMDR_REAL SMDR_MW_EXPT =    80.3625;
SMDR_REAL SMDR_MW_EXPT_UNC = 0.0077;

/* Bottom-quark MSbar mass evaluated at itself. November 2026 pdgLive */
SMDR_REAL SMDR_mbmb_EXPT =        4.1859;
SMDR_REAL SMDR_mbmb_EXPT_UNC_hi = 0.0034;
SMDR_REAL SMDR_mbmb_EXPT_UNC_lo = 0.0034;

/* Charm-quark MSbar mass evaluated at itself. November 2026 pdgLive */
SMDR_REAL SMDR_mcmc_EXPT =        1.2729;
SMDR_REAL SMDR_mcmc_EXPT_UNC_hi = 0.0027;
SMDR_REAL SMDR_mcmc_EXPT_UNC_lo = 0.0027;

/* Strange-quark MSbar mass evaluated at 2 GeV. November 2026 pdgLive */
SMDR_REAL SMDR_ms_2GeV_EXPT =        0.0929;
SMDR_REAL SMDR_ms_2GeV_EXPT_UNC_hi = 0.0004;
SMDR_REAL SMDR_ms_2GeV_EXPT_UNC_lo = 0.0004;

/* Up-quark MSbar mass evaluated at 2 GeV. November 2026 pdgLive */
SMDR_REAL SMDR_mu_2GeV_EXPT =        0.00216;
SMDR_REAL SMDR_mu_2GeV_EXPT_UNC_hi = 0.00004;
SMDR_REAL SMDR_mu_2GeV_EXPT_UNC_lo = 0.00004;

/* Down-quark MSbar mass evaluated at 2 GeV. November 2026 pdgLive */
SMDR_REAL SMDR_md_2GeV_EXPT =        0.00470;
SMDR_REAL SMDR_md_2GeV_EXPT_UNC_hi = 0.00004;
SMDR_REAL SMDR_md_2GeV_EXPT_UNC_lo = 0.00004;

/* Tau lepton pole mass. November 2026 pdgLive */
SMDR_REAL SMDR_Mtau_EXPT =     1.77693;
SMDR_REAL SMDR_Mtau_EXPT_UNC = 0.00009;

/* Muon pole mass. November 2026 pdgLive */
SMDR_REAL SMDR_Mmuon_EXPT =     0.1056583755;
SMDR_REAL SMDR_Mmuon_EXPT_UNC = 0.0000000023;

/* Electron pole mass. November 2026 pdfLive */
SMDR_REAL SMDR_Melectron_EXPT =     0.00051099895069;
SMDR_REAL SMDR_Melectron_EXPT_UNC = 0.00000000000016;

#endif
