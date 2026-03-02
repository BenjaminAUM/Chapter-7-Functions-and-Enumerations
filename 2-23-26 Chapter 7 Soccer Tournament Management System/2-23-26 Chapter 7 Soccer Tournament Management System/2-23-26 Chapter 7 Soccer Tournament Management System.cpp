// 2-23-26 Chapter 7 Soccer Tournament Management System
#include <iostream>
#include <string>
using namespace std;

enum match_result
{
	win,
	loss,
	draw
};

struct player
{
	int player_id;
	string player_name;
	int goals;
};

struct team
{
	string team_name;
	player players[4];
	match_result results[3];
};

void input_players(player league_players[][4], int team_count, int players_per_team);
void build_teams(team teams[], const player league_players[][4], int team_count, int players_per_team);
void input_results(team teams[], int team_count, int match_count);
void display_report(const team teams[], int team_count, int players_per_team, int match_count);

int main()
{
	const int team_count = 3;
	const int players_per_team = 4;
	const int match_count = 3;

	player league_players[team_count][players_per_team];
	team teams[team_count];

	for (int team_index = 0; team_index < team_count; team_index++)
	{
		cout << "Enter Team " << team_index + 1 << " name: ";
		cin >> teams[team_index].team_name;
	}

	cout << "====== SOCCER TOURNAMENT SYSTEM ======" << endl;
	input_players(league_players, team_count, players_per_team);
	build_teams(teams, league_players, team_count, players_per_team);
	input_results(teams, team_count, match_count);
	display_report(teams, team_count, players_per_team, match_count);

	return 0;
}

void input_players(player league_players[][4], int team_count, int players_per_team)
{
	for (int team_index = 0; team_index < team_count; team_index++)
	{
		cout << "Enter Players for Team " << team_index + 1 << endl;
		for (int index = 0; index < players_per_team; index++)
		{
			cout << "Enter Player ID: ";
			cin >> league_players[team_index][index].player_id;

			cin.ignore();

			cout << "Enter Player Name: ";
			cin >> league_players[team_index][index].player_name;

			cout << "Goals Scored: ";
			cin >> league_players[team_index][index].goals;
		}
	}
}

void build_teams(team teams[], const player league_players[][4], int team_count, int players_per_team)
{
	for (int team_index = 0; team_index < team_count; team_index++)
	{
		for (int index = 0; index < players_per_team; index++)
		{
			teams[team_index].players[index] = league_players[team_index][index];
		}
	}
}

void input_results(team teams[], int team_count, int match_count)
{
	int choice;

	for (int team_index= 0; team_index < team_count; team_index++)
	{
		cout << "Enter Results for " << teams[team_index].team_name << endl;
		for (int index = 0; index < match_count; index++)
		{
			cout << "Match " << index + 1 << " (0=win,1=loss,2=draw): ";
			cin >> choice;

			if (choice == 0)
			{
				teams[team_index].results[index] = win;
			}
			else if (choice == 1)
			{
				teams[team_index].results[index] = loss;
			}
			else if (choice == 2)
			{
				teams[team_index].results[index] = draw;
			}
			else
			{
				cout << "Invalid Input" << endl;
			}
		}
	}
}

void display_report(const team teams[], int team_count, int players_per_team, int match_count)
{
	int highest_point = -1;
	int highest_goals = -1;
	int winner_index = 0;

	cout << "====== SOCCER TOURNAMENT REPORT ======" << endl;

	for (int team_index = 0; team_index < team_count; team_index++)
	{
		int total_goals = 0;
		int total_points = 0;

		cout << "Team: " << teams[team_index].team_name << endl;
		cout << "Players: " << endl;

		for (int player_index = 0; player_index < players_per_team; player_index++)
		{
			cout << teams[team_index].players[player_index].player_id << " " << teams[team_index].players[player_index].player_name << " - " <<
				teams[team_index].players[player_index].goals << endl;

			total_goals += teams[team_index].players[player_index].goals;
		}
		
		for (int match_index = 0; match_index < match_count; match_index++)
		{
			if (teams[team_index].results[match_index] == 0)
			{
				total_points += 3;
			}
			else if (teams[team_index].results[match_index] == 2)
			{
				total_points += 1;
			}
		}

		cout << "Total Goals: " << total_goals << endl;
		cout << "Total Points: " << total_points << endl;
		cout << endl;

		if (total_points > highest_point || total_points == highest_point && total_goals > highest_goals)
		{
			highest_point = total_points;
			highest_goals = total_goals;
			winner_index = team_index;
		}
	}

	cout << "====== Tournament Winner: " << teams[winner_index].team_name << endl;

	cout << "Points: " << highest_point << " Goals: " << highest_goals << endl;
}