#include <stdio.h>

int main() {
    // Declare variables for the components of the grade
    float lab_activities, final_reports, project1, project2, practical_exam, final_grade;

    // Input the grades for each component
    printf("Enter the average grade of Lab Activities (0-100): ");
    scanf("%f", &lab_activities);

    printf("Enter the grade for Final Reports (0-100): ");
    scanf("%f", &final_reports);

    printf("Enter the grade for Project 1 (0-100): ");
    scanf("%f", &project1);

    printf("Enter the grade for Project 2 (0-100): ");
    scanf("%f", &project2);

    printf("Enter the grade for Practical Exam (0-100): ");
    scanf("%f", &practical_exam);

    // Compute the final grade based on the LBYEC71 grading system
    final_grade = (lab_activities * 0.20) + (final_reports * 0.20) +
                  (project1 * 0.15) + (project2 * 0.15) + 
                  (practical_exam * 0.30);

    // Display the final grade
    printf("Your final grade is: %.2f\n", final_grade);

    return 0;
}
