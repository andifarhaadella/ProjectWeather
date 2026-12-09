void fuzzyRules() {
  // Building FuzzyRule
  // ========== COLD ==========
  FuzzyRuleAntecedent *coldHumid = new FuzzyRuleAntecedent();
  coldHumid->joinWithAND(cold, humid);

  FuzzyRuleAntecedent *coldModerate = new FuzzyRuleAntecedent();
  coldModerate->joinWithAND(cold, moderate);

  FuzzyRuleAntecedent *coldDry = new FuzzyRuleAntecedent();
  coldDry->joinWithAND(cold, dry);
  // ========== COLD ==========

  // ========== WARM ==========
  FuzzyRuleAntecedent *warmHumid = new FuzzyRuleAntecedent();
  warmHumid->joinWithAND(warm, humid);

  FuzzyRuleAntecedent *warmModerate = new FuzzyRuleAntecedent();
  warmModerate->joinWithAND(warm, moderate);

  FuzzyRuleAntecedent *warmDry = new FuzzyRuleAntecedent();
  warmDry->joinWithAND(warm, dry);
  // ========== WARM ==========

  // ========== HOT ==========
  FuzzyRuleAntecedent *hotHumid = new FuzzyRuleAntecedent();
  hotHumid->joinWithAND(hot, humid);

  FuzzyRuleAntecedent *hotModerate = new FuzzyRuleAntecedent();
  hotModerate->joinWithAND(hot, moderate);

  FuzzyRuleAntecedent *hotDry = new FuzzyRuleAntecedent();
  hotDry->joinWithAND(hot, dry);
  // ========== WARM ==========

  // ========== WEAK ==========
  FuzzyRuleAntecedent *weakSlow = new FuzzyRuleAntecedent();
  weakSlow->joinWithAND(weak, slow);

  FuzzyRuleAntecedent *weakAverage = new FuzzyRuleAntecedent();
  weakAverage->joinWithAND(weak, average);

  FuzzyRuleAntecedent *weakFast = new FuzzyRuleAntecedent();
  weakFast->joinWithAND(weak, fast);
  // ========== WEAK ==========

  // ========== GOOD ==========
  FuzzyRuleAntecedent *goodSlow = new FuzzyRuleAntecedent();
  goodSlow->joinWithAND(good, slow);

  FuzzyRuleAntecedent *goodAverage = new FuzzyRuleAntecedent();
  goodAverage->joinWithAND(good, average);

  FuzzyRuleAntecedent *goodFast = new FuzzyRuleAntecedent();
  goodFast->joinWithAND(good, fast);
  // ========== GOOD ==========

  // ========== STRONG ==========
  FuzzyRuleAntecedent *strongSlow = new FuzzyRuleAntecedent();
  strongSlow->joinWithAND(strong, slow);

  FuzzyRuleAntecedent *strongAverage = new FuzzyRuleAntecedent();
  strongAverage->joinWithAND(strong, average);

  FuzzyRuleAntecedent *strongFast = new FuzzyRuleAntecedent();
  strongFast->joinWithAND(strong, fast);
  // ========== STRONG ==========

  // Rule Consequents
  FuzzyRuleConsequent *thenRainy = new FuzzyRuleConsequent();
  thenRainy->addOutput(rainy);

  FuzzyRuleConsequent *thenCloudy = new FuzzyRuleConsequent();
  thenCloudy->addOutput(cloudy);

  FuzzyRuleConsequent *thenSunny = new FuzzyRuleConsequent();
  thenSunny->addOutput(sunny);

  // Rule 1
  FuzzyRuleAntecedent *coldHumidWeakSlow = new FuzzyRuleAntecedent();
  coldHumidWeakSlow->joinWithAND(coldHumid, weakSlow);
  FuzzyRuleAntecedent *ifColdHumidWeakSlowDark = new FuzzyRuleAntecedent();
  ifColdHumidWeakSlowDark->joinWithAND(coldHumidWeakSlow, dark);
  FuzzyRule *fuzzyRule1 = new FuzzyRule(1, ifColdHumidWeakSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule1);

  // Rule 2
  FuzzyRuleAntecedent *ifColdHumidWeakSlowMedium = new FuzzyRuleAntecedent();
  ifColdHumidWeakSlowMedium->joinWithAND(coldHumidWeakSlow, medium);
  FuzzyRule *fuzzyRule2 = new FuzzyRule(2, ifColdHumidWeakSlowMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule2);

  // Rule 3
  FuzzyRuleAntecedent *ifColdHumidWeakSlowBright = new FuzzyRuleAntecedent();
  ifColdHumidWeakSlowBright->joinWithAND(coldHumidWeakSlow, bright);
  FuzzyRule *fuzzyRule3 = new FuzzyRule(3, ifColdHumidWeakSlowBright, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule3);

  // Rule 4
  FuzzyRuleAntecedent *coldHumidWeakAverage = new FuzzyRuleAntecedent();
  coldHumidWeakAverage->joinWithAND(coldHumid, weakAverage);
  FuzzyRuleAntecedent *ifColdHumidWeakAverageDark = new FuzzyRuleAntecedent();
  ifColdHumidWeakAverageDark->joinWithAND(coldHumidWeakAverage, dark);
  FuzzyRule *fuzzyRule4 = new FuzzyRule(4, ifColdHumidWeakAverageDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule4);

  // Rule 5
  FuzzyRuleAntecedent *ifColdHumidWeakAverageMedium = new FuzzyRuleAntecedent();
  ifColdHumidWeakAverageMedium->joinWithAND(coldHumidWeakAverage, medium);
  FuzzyRule *fuzzyRule5 = new FuzzyRule(5, ifColdHumidWeakAverageMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule5);

  // Rule 6
  FuzzyRuleAntecedent *coldHumidWeakFast = new FuzzyRuleAntecedent();
  coldHumidWeakFast->joinWithAND(coldHumid, weakFast);
  FuzzyRuleAntecedent *ifColdHumidWeakFastDark = new FuzzyRuleAntecedent();
  ifColdHumidWeakFastDark->joinWithAND(coldHumidWeakFast, dark);
  FuzzyRule *fuzzyRule6 = new FuzzyRule(6, ifColdHumidWeakFastDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule6);

  // Rule 7
  FuzzyRuleAntecedent *coldHumidGoodSlow = new FuzzyRuleAntecedent();
  coldHumidGoodSlow->joinWithAND(coldHumid, goodSlow);
  FuzzyRuleAntecedent *ifColdHumidGoodSlowDark = new FuzzyRuleAntecedent();
  ifColdHumidGoodSlowDark->joinWithAND(coldHumidGoodSlow, dark);
  FuzzyRule *fuzzyRule7 = new FuzzyRule(7, ifColdHumidGoodSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule7);

  // Rule 8
  FuzzyRuleAntecedent *ifColdHumidGoodSlowMedium = new FuzzyRuleAntecedent();
  ifColdHumidGoodSlowMedium->joinWithAND(coldHumidGoodSlow, medium);
  FuzzyRule *fuzzyRule8 = new FuzzyRule(8, ifColdHumidGoodSlowMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule8);

  // Rule 9
  FuzzyRuleAntecedent *coldHumidGoodAverage = new FuzzyRuleAntecedent();
  coldHumidGoodAverage->joinWithAND(coldHumid, goodAverage);
  FuzzyRuleAntecedent *ifColdHumidGoodAverageDark = new FuzzyRuleAntecedent();
  ifColdHumidGoodAverageDark->joinWithAND(coldHumidGoodAverage, dark);
  FuzzyRule *fuzzyRule9 = new FuzzyRule(9, ifColdHumidGoodAverageDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule9);

  // Rule 10
  FuzzyRuleAntecedent *ifColdHumidGoodAverageMedium = new FuzzyRuleAntecedent();
  ifColdHumidGoodAverageMedium->joinWithAND(coldHumidGoodAverage, medium);
  FuzzyRule *fuzzyRule10 = new FuzzyRule(10, ifColdHumidGoodAverageMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule10);

  // Rule 11
  FuzzyRuleAntecedent *ifColdHumidGoodAverageBright = new FuzzyRuleAntecedent();
  ifColdHumidGoodAverageBright->joinWithAND(coldHumidGoodAverage, bright);
  FuzzyRule *fuzzyRule11 = new FuzzyRule(11, ifColdHumidGoodAverageBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule11);

  // Rule 12
  FuzzyRuleAntecedent *coldHumidGoodFast = new FuzzyRuleAntecedent();
  coldHumidGoodFast->joinWithAND(coldHumid, goodFast);
  FuzzyRuleAntecedent *ifColdHumidGoodFastMedium = new FuzzyRuleAntecedent();
  ifColdHumidGoodFastMedium->joinWithAND(coldHumidGoodFast, medium);
  FuzzyRule *fuzzyRule12 = new FuzzyRule(12, ifColdHumidGoodFastMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule12);

  // Rule 13
  FuzzyRuleAntecedent *ifColdHumidGoodFastBright = new FuzzyRuleAntecedent();
  ifColdHumidGoodFastBright->joinWithAND(coldHumidGoodFast, bright);
  FuzzyRule *fuzzyRule13 = new FuzzyRule(13, ifColdHumidGoodFastBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule13);

  // Rule 14
  FuzzyRuleAntecedent *coldHumidStrongSlow = new FuzzyRuleAntecedent();
  coldHumidStrongSlow->joinWithAND(coldHumid, strongSlow);
  FuzzyRuleAntecedent *ifColdHumidStrongSlowDark = new FuzzyRuleAntecedent();
  ifColdHumidStrongSlowDark->joinWithAND(coldHumidStrongSlow, dark);
  FuzzyRule *fuzzyRule14 = new FuzzyRule(14, ifColdHumidStrongSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule14);

  // Rule 15
  FuzzyRuleAntecedent *coldHumidStrongAverage = new FuzzyRuleAntecedent();
  coldHumidStrongAverage->joinWithAND(coldHumid, strongAverage);
  FuzzyRuleAntecedent *ifColdHumidStrongAverageDark = new FuzzyRuleAntecedent();
  ifColdHumidStrongAverageDark->joinWithAND(coldHumidStrongAverage, dark);
  FuzzyRule *fuzzyRule15 = new FuzzyRule(15, ifColdHumidStrongAverageDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule15);

  // Rule 16
  FuzzyRuleAntecedent *ifColdHumidStrongAverageBright = new FuzzyRuleAntecedent();
  ifColdHumidStrongAverageBright->joinWithAND(coldHumidStrongAverage, bright);
  FuzzyRule *fuzzyRule16 = new FuzzyRule(16, ifColdHumidStrongAverageBright, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule16);

  // Rule 17
  FuzzyRuleAntecedent *coldDryGoodAverage = new FuzzyRuleAntecedent();
  coldDryGoodAverage->joinWithAND(coldDry, goodAverage);
  FuzzyRuleAntecedent *ifColdDryGoodAverageMedium = new FuzzyRuleAntecedent();
  ifColdDryGoodAverageMedium->joinWithAND(coldDryGoodAverage, medium);
  FuzzyRule *fuzzyRule17 = new FuzzyRule(17, ifColdDryGoodAverageMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule17);

  // Rule 18
  FuzzyRuleAntecedent *coldDryStrongAverage = new FuzzyRuleAntecedent();
  coldDryStrongAverage->joinWithAND(coldDry, strongAverage);
  FuzzyRuleAntecedent *ifColdDryStrongAverageBright = new FuzzyRuleAntecedent();
  ifColdDryStrongAverageBright->joinWithAND(coldDryStrongAverage, bright);
  FuzzyRule *fuzzyRule18 = new FuzzyRule(18, ifColdDryStrongAverageBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule18);

  // Rule 19
  FuzzyRuleAntecedent *coldDryStrongFast = new FuzzyRuleAntecedent();
  coldDryStrongFast->joinWithAND(coldDry, strongFast);
  FuzzyRuleAntecedent *ifColdDryStrongFastBright = new FuzzyRuleAntecedent();
  ifColdDryStrongFastBright->joinWithAND(coldDryStrongFast, bright);
  FuzzyRule *fuzzyRule19 = new FuzzyRule(19, ifColdDryStrongFastBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule19);

  // Rule 20
  FuzzyRuleAntecedent *warmHumidWeakSlow = new FuzzyRuleAntecedent();
  warmHumidWeakSlow->joinWithAND(warmHumid, weakSlow);
  FuzzyRuleAntecedent *ifWarmHumidWeakSlowDark = new FuzzyRuleAntecedent();
  ifWarmHumidWeakSlowDark->joinWithAND(warmHumidWeakSlow, dark);
  FuzzyRule *fuzzyRule20 = new FuzzyRule(20, ifWarmHumidWeakSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule20);

  // Rule 21
  FuzzyRuleAntecedent *warmHumidGoodSlow = new FuzzyRuleAntecedent();
  warmHumidGoodSlow->joinWithAND(warmHumid, goodSlow);
  FuzzyRuleAntecedent *ifWarmHumidGoodSlowDark = new FuzzyRuleAntecedent();
  ifWarmHumidGoodSlowDark->joinWithAND(warmHumidGoodSlow, dark);
  FuzzyRule *fuzzyRule21 = new FuzzyRule(21, ifWarmHumidGoodSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule21);

  // Rule 22
  FuzzyRuleAntecedent *warmHumidGoodAverage = new FuzzyRuleAntecedent();
  warmHumidGoodAverage->joinWithAND(warmHumid, goodAverage);
  FuzzyRuleAntecedent *ifWarmHumidGoodAverageDark = new FuzzyRuleAntecedent();
  ifWarmHumidGoodAverageDark->joinWithAND(warmHumidGoodAverage, dark);
  FuzzyRule *fuzzyRule22 = new FuzzyRule(22, ifWarmHumidGoodAverageDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule22);

  // Rule 23
  FuzzyRuleAntecedent *warmHumidStrongFast = new FuzzyRuleAntecedent();
  warmHumidStrongFast->joinWithAND(warmHumid, strongFast);
  FuzzyRuleAntecedent *ifWarmHumidStrongFastMedium = new FuzzyRuleAntecedent();
  ifWarmHumidStrongFastMedium->joinWithAND(warmHumidStrongFast, medium);
  FuzzyRule *fuzzyRule23 = new FuzzyRule(23, ifWarmHumidStrongFastMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule23);

  // Rule 24
  FuzzyRuleAntecedent *warmModerateGoodSlow = new FuzzyRuleAntecedent();
  warmModerateGoodSlow->joinWithAND(warmModerate, goodSlow);
  FuzzyRuleAntecedent *ifWarmModerateGoodSlowDark = new FuzzyRuleAntecedent();
  ifWarmModerateGoodSlowDark->joinWithAND(warmModerateGoodSlow, dark);
  FuzzyRule *fuzzyRule24 = new FuzzyRule(24, ifWarmModerateGoodSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule24);

  // Rule 25
  FuzzyRuleAntecedent *ifWarmModerateGoodSlowMedium = new FuzzyRuleAntecedent();
  ifWarmModerateGoodSlowMedium->joinWithAND(warmModerateGoodSlow, medium);
  FuzzyRule *fuzzyRule25 = new FuzzyRule(25, ifWarmModerateGoodSlowMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule25);

  // Rule 26
  FuzzyRuleAntecedent *ifWarmModerateGoodSlowBright = new FuzzyRuleAntecedent();
  ifWarmModerateGoodSlowBright->joinWithAND(warmModerateGoodSlow, bright);
  FuzzyRule *fuzzyRule26 = new FuzzyRule(26, ifWarmModerateGoodSlowBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule26);

  // Rule 27
  FuzzyRuleAntecedent *warmModerateGoodAverage = new FuzzyRuleAntecedent();
  warmModerateGoodAverage->joinWithAND(warmModerate, goodAverage);
  FuzzyRuleAntecedent *ifWarmModerateGoodAverageMedium = new FuzzyRuleAntecedent();
  ifWarmModerateGoodAverageMedium->joinWithAND(warmModerateGoodAverage, medium);
  FuzzyRule *fuzzyRule27 = new FuzzyRule(27, ifWarmModerateGoodAverageMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule27);

  // Rule 28
  FuzzyRuleAntecedent *ifWarmModerateGoodAverageBright = new FuzzyRuleAntecedent();
  ifWarmModerateGoodAverageBright->joinWithAND(warmModerateGoodAverage, bright);
  FuzzyRule *fuzzyRule28 = new FuzzyRule(28, ifWarmModerateGoodAverageBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule28);

  // Rule 29
  FuzzyRuleAntecedent *warmModerateStrongAverage = new FuzzyRuleAntecedent();
  warmModerateStrongAverage->joinWithAND(warmModerate, strongAverage);
  FuzzyRuleAntecedent *ifWarmModerateStrongAverageMedium = new FuzzyRuleAntecedent();
  ifWarmModerateStrongAverageMedium->joinWithAND(warmModerateStrongAverage, medium);
  FuzzyRule *fuzzyRule29 = new FuzzyRule(29, ifWarmModerateStrongAverageMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule29);

  // Rule 30
  FuzzyRuleAntecedent *ifWarmModerateStrongAverageBright = new FuzzyRuleAntecedent();
  ifWarmModerateStrongAverageBright->joinWithAND(warmModerateStrongAverage, bright);
  FuzzyRule *fuzzyRule30 = new FuzzyRule(30, ifWarmModerateStrongAverageBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule30);

  // Rule 31
  FuzzyRuleAntecedent *warmModerateStrongSlow = new FuzzyRuleAntecedent();
  warmModerateStrongSlow->joinWithAND(warmModerate, strongSlow);
  FuzzyRuleAntecedent *ifWarmModerateStrongSlowDark = new FuzzyRuleAntecedent();
  ifWarmModerateStrongSlowDark->joinWithAND(warmModerateStrongSlow, dark);
  FuzzyRule *fuzzyRule31 = new FuzzyRule(31, ifWarmModerateStrongSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule31);

  // Rule 32
  FuzzyRuleAntecedent *warmDryGoodAverage = new FuzzyRuleAntecedent();
  warmDryGoodAverage->joinWithAND(warmDry, goodAverage);
  FuzzyRuleAntecedent *ifWarmDryGoodAverageMedium = new FuzzyRuleAntecedent();
  ifWarmDryGoodAverageMedium->joinWithAND(warmDryGoodAverage, medium);
  FuzzyRule *fuzzyRule32 = new FuzzyRule(32, ifWarmDryGoodAverageMedium, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule32);

  // Rule 33
  FuzzyRuleAntecedent *warmDryGoodFast = new FuzzyRuleAntecedent();
  warmDryGoodFast->joinWithAND(warmDry, goodFast);
  FuzzyRuleAntecedent *ifWarmDryGoodFastMedium = new FuzzyRuleAntecedent();
  ifWarmDryGoodFastMedium->joinWithAND(warmDryGoodFast, medium);
  FuzzyRule *fuzzyRule33 = new FuzzyRule(33, ifWarmDryGoodFastMedium, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule33);

  // Rule 34
  FuzzyRuleAntecedent *ifWarmDryGoodFastBright = new FuzzyRuleAntecedent();
  ifWarmDryGoodFastBright->joinWithAND(warmDryGoodFast, bright);
  FuzzyRule *fuzzyRule34 = new FuzzyRule(34, ifWarmDryGoodFastBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule34);

  // Rule 35
  FuzzyRuleAntecedent *warmDryStrongFast = new FuzzyRuleAntecedent();
  warmDryStrongFast->joinWithAND(warmDry, strongFast);
  FuzzyRuleAntecedent *ifWarmDryStrongFastBright = new FuzzyRuleAntecedent();
  ifWarmDryStrongFastBright->joinWithAND(warmDryStrongFast, bright);
  FuzzyRule *fuzzyRule35 = new FuzzyRule(35, ifWarmDryStrongFastBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule35);

  // Rule 36
  FuzzyRuleAntecedent *hotHumidWeakSlow = new FuzzyRuleAntecedent();
  hotHumidWeakSlow->joinWithAND(hotHumid, weakSlow);
  FuzzyRuleAntecedent *ifHotHumidWeakSlowDark = new FuzzyRuleAntecedent();
  ifHotHumidWeakSlowDark->joinWithAND(hotHumidWeakSlow, dark);
  FuzzyRule *fuzzyRule36 = new FuzzyRule(36, ifHotHumidWeakSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule36);

  // Rule 37
  FuzzyRuleAntecedent *hotHumidGoodSlow = new FuzzyRuleAntecedent();
  hotHumidGoodSlow->joinWithAND(hotHumid, goodSlow);
  FuzzyRuleAntecedent *ifHotHumidGoodSlowDark = new FuzzyRuleAntecedent();
  ifHotHumidGoodSlowDark->joinWithAND(hotHumidGoodSlow, dark);
  FuzzyRule *fuzzyRule37 = new FuzzyRule(37, ifHotHumidGoodSlowDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule37);

  // Rule 38
  FuzzyRuleAntecedent *hotHumidGoodAverage = new FuzzyRuleAntecedent();
  hotHumidGoodAverage->joinWithAND(hotHumid, goodAverage);
  FuzzyRuleAntecedent *ifHotHumidGoodAverageDark = new FuzzyRuleAntecedent();
  ifHotHumidGoodAverageDark->joinWithAND(hotHumidGoodAverage, dark);
  FuzzyRule *fuzzyRule38 = new FuzzyRule(38, ifHotHumidGoodAverageDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule38);

  // Rule 39
  FuzzyRuleAntecedent *hotHumidStrongAverage = new FuzzyRuleAntecedent();
  hotHumidStrongAverage->joinWithAND(hotHumid, strongAverage);
  FuzzyRuleAntecedent *ifHotHumidStrongAverageBright = new FuzzyRuleAntecedent();
  ifHotHumidStrongAverageBright->joinWithAND(hotHumidStrongAverage, bright);
  FuzzyRule *fuzzyRule39 = new FuzzyRule(39, ifHotHumidStrongAverageBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule39);

  // Rule 40
  FuzzyRuleAntecedent *hotModerateGoodAverage = new FuzzyRuleAntecedent();
  hotModerateGoodAverage->joinWithAND(hotModerate, goodAverage);
  FuzzyRuleAntecedent *ifHotModerateGoodAverageMedium = new FuzzyRuleAntecedent();
  ifHotModerateGoodAverageMedium->joinWithAND(hotModerateGoodAverage, medium);
  FuzzyRule *fuzzyRule40 = new FuzzyRule(40, ifHotModerateGoodAverageMedium, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule40);

  // Rule 41
  FuzzyRuleAntecedent *ifHotModerateGoodAverageBright = new FuzzyRuleAntecedent();
  ifHotModerateGoodAverageBright->joinWithAND(hotModerateGoodAverage, bright);
  FuzzyRule *fuzzyRule41 = new FuzzyRule(41, ifHotModerateGoodAverageBright, thenCloudy);
  fuzzy->addFuzzyRule(fuzzyRule41);

  // Rule 42
  FuzzyRuleAntecedent *hotModerateStrongFast = new FuzzyRuleAntecedent();
  hotModerateStrongFast->joinWithAND(hotModerate, strongFast);
  FuzzyRuleAntecedent *ifHotModerateStrongFastBright = new FuzzyRuleAntecedent();
  ifHotModerateStrongFastBright->joinWithAND(hotModerateStrongFast, bright);
  FuzzyRule *fuzzyRule42 = new FuzzyRule(42, ifHotModerateStrongFastBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule42);

  // Rule 43
  FuzzyRuleAntecedent *hotDryGoodSlow = new FuzzyRuleAntecedent();
  hotDryGoodSlow->joinWithAND(hotDry, goodSlow);
  FuzzyRuleAntecedent *ifHotDryGoodSlowBright = new FuzzyRuleAntecedent();
  ifHotDryGoodSlowBright->joinWithAND(hotDryGoodSlow, bright);
  FuzzyRule *fuzzyRule43 = new FuzzyRule(43, ifHotDryGoodSlowBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule43);

  // Rule 44
  FuzzyRuleAntecedent *hotDryGoodAverage = new FuzzyRuleAntecedent();
  hotDryGoodAverage->joinWithAND(hotDry, goodAverage);
  FuzzyRuleAntecedent *ifHotDryGoodAverageDark = new FuzzyRuleAntecedent();
  ifHotDryGoodAverageDark->joinWithAND(hotDryGoodAverage, dark);
  FuzzyRule *fuzzyRule44 = new FuzzyRule(44, ifHotDryGoodAverageDark, thenRainy);
  fuzzy->addFuzzyRule(fuzzyRule44);

  // Rule 45
  FuzzyRuleAntecedent *ifHotDryGoodAverageMedium = new FuzzyRuleAntecedent();
  ifHotDryGoodAverageMedium->joinWithAND(hotDryGoodAverage, medium);
  FuzzyRule *fuzzyRule45 = new FuzzyRule(45, ifHotDryGoodAverageMedium, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule45);

  // Rule 46
  FuzzyRuleAntecedent *hotDryGoodFast = new FuzzyRuleAntecedent();
  hotDryGoodFast->joinWithAND(hotDry, goodFast);
  FuzzyRuleAntecedent *ifHotDryGoodFastBright = new FuzzyRuleAntecedent();
  ifHotDryGoodFastBright->joinWithAND(hotDryGoodFast, bright);
  FuzzyRule *fuzzyRule46 = new FuzzyRule(46, ifHotDryGoodFastBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule46);

  // Rule 47
  FuzzyRuleAntecedent *hotDryStrongAverage = new FuzzyRuleAntecedent();
  hotDryStrongAverage->joinWithAND(hotDry, strongAverage);
  FuzzyRuleAntecedent *ifHotDryStrongAverageMedium = new FuzzyRuleAntecedent();
  ifHotDryStrongAverageMedium->joinWithAND(hotDryStrongAverage, medium);
  FuzzyRule *fuzzyRule47 = new FuzzyRule(47, ifHotDryStrongAverageMedium, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule47);

  // Rule 48
  FuzzyRuleAntecedent *ifHotDryStrongAverageBright = new FuzzyRuleAntecedent();
  ifHotDryStrongAverageBright->joinWithAND(hotDryStrongAverage, bright);
  FuzzyRule *fuzzyRule48 = new FuzzyRule(48, ifHotDryStrongAverageBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule48);

  // Rule 49
  FuzzyRuleAntecedent *hotDryStrongFast = new FuzzyRuleAntecedent();
  hotDryStrongFast->joinWithAND(hotDry, strongFast);
  FuzzyRuleAntecedent *ifHotDryStrongFastMedium = new FuzzyRuleAntecedent();
  ifHotDryStrongFastMedium->joinWithAND(hotDryStrongFast, medium);
  FuzzyRule *fuzzyRule49 = new FuzzyRule(49, ifHotDryStrongFastMedium, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule49);

  // Rule 50
  FuzzyRuleAntecedent *ifHotDryStrongFastBright = new FuzzyRuleAntecedent();
  ifHotDryStrongFastBright->joinWithAND(hotDryStrongFast, bright);
  FuzzyRule *fuzzyRule50 = new FuzzyRule(50, ifHotDryStrongFastBright, thenSunny);
  fuzzy->addFuzzyRule(fuzzyRule50);
}
