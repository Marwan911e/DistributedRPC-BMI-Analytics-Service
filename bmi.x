struct bmi_input {
    float weight;
    float height;
};

program BMI_PROG {
    version BMI_VERS {
        char CALCULATE_BMI(bmi_input) = 1;
    } = 1;
} = 0x20000001;